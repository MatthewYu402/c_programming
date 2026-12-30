#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        printf("error: copy failed\n");
        return 1;
    }

    int in = open(argv[1], O_RDONLY);
    if (in < 0) {
        printf("error: copy failed\n");
        return 1;
    }

    int out = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (out < 0) {
        close(in);
        printf("error: copy failed\n");
        return 1;
    }

    char buf[128];
    long total = 0;
    for (;;) {
        ssize_t nread = read(in, buf, sizeof buf);
        if (nread < 0) {
            close(in);
            close(out);
            printf("error: copy failed\n");
            return 1;
        }
        if (nread == 0) {
            break;
        }

        ssize_t written = 0;
        while (written < nread) {
            ssize_t n = write(out, buf + written, (size_t)(nread - written));
            if (n <= 0) {
                close(in);
                close(out);
                printf("error: copy failed\n");
                return 1;
            }
            written += n;
        }
        total += nread;
    }

    if (close(in) != 0 || close(out) != 0) {
        printf("error: copy failed\n");
        return 1;
    }

    printf("copied %ld\n", total);
    return 0;
}
