#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int parse_int(const char *text, int *out)
{
    char *end = NULL;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (errno != 0 || end == text || *end != '\0') {
        return 0;
    }
    if (value < INT_MIN || value > INT_MAX) {
        return 0;
    }
    *out = (int)value;
    return 1;
}

int main(int argc, char **argv)
{
    if (argc < 2) {
        printf("error: invalid input\n");
        return 1;
    }

    int count = argc - 1;
    int first;
    if (!parse_int(argv[1], &first)) {
        printf("error: invalid input\n");
        return 1;
    }

    int sum = first;
    int min = first;
    int max = first;

    for (int i = 2; i < argc; i++) {
        int value;
        if (!parse_int(argv[i], &value)) {
            printf("error: invalid input\n");
            return 1;
        }
        sum += value;
        if (value < min) {
            min = value;
        }
        if (value > max) {
            max = value;
        }
    }

    printf("count=%d\n", count);
    printf("sum=%d\n", sum);
    printf("min=%d\n", min);
    printf("max=%d\n", max);
    return 0;
}
