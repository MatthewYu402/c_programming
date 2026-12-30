#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int parse_line(char *line, int *out)
{
    size_t n = strlen(line);
    if (n > 0 && line[n - 1] == '\n') {
        line[n - 1] = '\0';
    }

    char *start = line;
    while (*start != '\0' && isspace((unsigned char)*start)) {
        start++;
    }
    if (*start == '\0') {
        return 0;
    }

    errno = 0;
    char *end = NULL;
    long value = strtol(start, &end, 10);
    if (errno == ERANGE || end == start) {
        return 0;
    }
    while (*end != '\0' && isspace((unsigned char)*end)) {
        end++;
    }
    if (*end != '\0') {
        return 0;
    }
    if (value < INT_MIN || value > INT_MAX) {
        return 0;
    }
    *out = (int)value;
    return 1;
}

int main(void)
{
    char line[128];
    int n;

    if (fgets(line, sizeof line, stdin) == NULL || sscanf(line, "%d", &n) != 1
        || n < 1 || n > 50) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (fgets(line, sizeof line, stdin) == NULL) {
            printf("bad\n");
            continue;
        }
        int value;
        if (parse_line(line, &value)) {
            printf("ok %d\n", value);
        } else {
            printf("bad\n");
        }
    }
    return 0;
}
