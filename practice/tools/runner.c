#define _POSIX_C_SOURCE 200809L

#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>

#define MAX_CASES 64
#define MAX_ARGS 32
#define MAX_LINE 256
#define MAX_OUTPUT (1 << 20)

static void die(const char *msg)
{
    perror(msg);
    exit(2);
}

static char *read_file(const char *path, size_t *out_len)
{
    FILE *fp = fopen(path, "rb");
    if (fp == NULL) {
        return NULL;
    }

    if (fseek(fp, 0, SEEK_END) != 0) {
        fclose(fp);
        return NULL;
    }

    long n = ftell(fp);
    if (n < 0) {
        fclose(fp);
        return NULL;
    }
    rewind(fp);

    char *buf = malloc((size_t)n + 1);
    if (buf == NULL) {
        fclose(fp);
        return NULL;
    }

    size_t got = fread(buf, 1, (size_t)n, fp);
    fclose(fp);
    buf[got] = '\0';
    if (out_len != NULL) {
        *out_len = got;
    }
    return buf;
}

static int file_exists(const char *path)
{
    struct stat st;
    return stat(path, &st) == 0;
}

static int load_args(const char *path, char **argv, int start, int max)
{
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return start;
    }

    char line[MAX_LINE];
    int argc = start;
    while (fgets(line, sizeof line, fp) != NULL) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
            line[--len] = '\0';
        }
        if (len == 0) {
            continue;
        }
        if (argc >= max - 1) {
            fprintf(stderr, "too many arguments in %s\n", path);
            fclose(fp);
            exit(2);
        }
        argv[argc] = strdup(line);
        if (argv[argc] == NULL) {
            die("strdup");
        }
        argc++;
    }
    fclose(fp);
    argv[argc] = NULL;
    return argc;
}

static int run_case(const char *exe, const char *tests_dir, const char *name)
{
    char in_path[512];
    char out_path[512];
    char args_path[512];
    char status_path[512];
    char captured_path[] = "/tmp/c_practice_stdout_XXXXXX";

    snprintf(in_path, sizeof in_path, "%s/%s.in", tests_dir, name);
    snprintf(out_path, sizeof out_path, "%s/%s.out", tests_dir, name);
    snprintf(args_path, sizeof args_path, "%s/%s.args", tests_dir, name);
    snprintf(status_path, sizeof status_path, "%s/%s.status", tests_dir, name);

    int expected_status = 0;
    if (file_exists(status_path)) {
        FILE *sf = fopen(status_path, "r");
        if (sf == NULL || fscanf(sf, "%d", &expected_status) != 1) {
            fprintf(stderr, "invalid status file: %s\n", status_path);
            if (sf != NULL) {
                fclose(sf);
            }
            return 1;
        }
        fclose(sf);
    }

    size_t expected_len = 0;
    char *expected = read_file(out_path, &expected_len);
    if (expected == NULL) {
        fprintf(stderr, "missing expected output: %s\n", out_path);
        return 1;
    }

    int tmpfd = mkstemp(captured_path);
    if (tmpfd < 0) {
        die("mkstemp");
    }

    char *argv[MAX_ARGS];
    argv[0] = (char *)exe;
    argv[1] = NULL;
    load_args(args_path, argv, 1, MAX_ARGS);

    pid_t pid = fork();
    if (pid < 0) {
        die("fork");
    }

    if (pid == 0) {
        if (chdir(tests_dir) != 0) {
            perror("chdir");
            _exit(127);
        }

        int infd;
        if (file_exists(in_path)) {
            infd = open(in_path, O_RDONLY);
            if (infd < 0) {
                perror(in_path);
                _exit(127);
            }
        } else {
            infd = open("/dev/null", O_RDONLY);
            if (infd < 0) {
                perror("/dev/null");
                _exit(127);
            }
        }

        if (dup2(infd, STDIN_FILENO) < 0 || dup2(tmpfd, STDOUT_FILENO) < 0) {
            perror("dup2");
            _exit(127);
        }
        close(infd);
        close(tmpfd);

        execv(exe, argv);
        perror("execv");
        _exit(127);
    }

    close(tmpfd);

    int wait_status = 0;
    if (waitpid(pid, &wait_status, 0) < 0) {
        die("waitpid");
    }

    int actual_status = 127;
    if (WIFEXITED(wait_status)) {
        actual_status = WEXITSTATUS(wait_status);
    }

    size_t actual_len = 0;
    char *actual = read_file(captured_path, &actual_len);
    unlink(captured_path);
    if (actual == NULL) {
        fprintf(stderr, "FAIL %s: could not read program output\n", name);
        free(expected);
        return 1;
    }

    int failed = 0;
    if (actual_status != expected_status) {
        fprintf(stderr, "FAIL %s: exit status %d, expected %d\n",
                name, actual_status, expected_status);
        failed = 1;
    }
    if (actual_len != expected_len || memcmp(actual, expected, expected_len) != 0) {
        fprintf(stderr, "FAIL %s: stdout mismatch\n", name);
        fprintf(stderr, "----- expected -----\n%s", expected);
        if (expected_len == 0 || expected[expected_len - 1] != '\n') {
            fprintf(stderr, "\n");
        }
        fprintf(stderr, "----- actual -----\n%s", actual);
        if (actual_len == 0 || actual[actual_len - 1] != '\n') {
            fprintf(stderr, "\n");
        }
        fprintf(stderr, "-------------------\n");
        failed = 1;
    }

    if (!failed) {
        printf("PASS %s\n", name);
    }

    free(actual);
    free(expected);
    for (int i = 1; argv[i] != NULL; i++) {
        free(argv[i]);
    }
    return failed;
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fprintf(stderr, "usage: %s <executable> <tests_dir>\n", argv[0]);
        return 2;
    }

    const char *exe = argv[1];
    const char *tests_dir = argv[2];

    char cases_path[512];
    snprintf(cases_path, sizeof cases_path, "%s/cases.txt", tests_dir);

    FILE *fp = fopen(cases_path, "r");
    if (fp == NULL) {
        fprintf(stderr, "missing %s\n", cases_path);
        return 2;
    }

    char names[MAX_CASES][MAX_LINE];
    int ncases = 0;
    char line[MAX_LINE];
    while (fgets(line, sizeof line, fp) != NULL) {
        size_t len = strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
            line[--len] = '\0';
        }
        if (len == 0 || line[0] == '#') {
            continue;
        }
        if (ncases >= MAX_CASES) {
            fprintf(stderr, "too many cases in %s\n", cases_path);
            fclose(fp);
            return 2;
        }
        memcpy(names[ncases], line, len + 1);
        ncases++;
    }
    fclose(fp);

    if (ncases == 0) {
        fprintf(stderr, "no test cases in %s\n", cases_path);
        return 2;
    }

    int failures = 0;
    for (int i = 0; i < ncases; i++) {
        failures += run_case(exe, tests_dir, names[i]);
    }

    if (failures == 0) {
        printf("All %d tests passed.\n", ncases);
        return 0;
    }

    printf("%d of %d tests failed.\n", failures, ncases);
    return 1;
}
