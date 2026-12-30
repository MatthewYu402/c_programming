#include <limits.h>
#include <stdio.h>

static int my_atoi(const char *s)
{
    while (*s == ' ') {
        s++;
    }

    int sign = 1;
    if (*s == '+' || *s == '-') {
        if (*s == '-') {
            sign = -1;
        }
        s++;
    }

    int value = 0;
    while (*s >= '0' && *s <= '9') {
        int digit = *s - '0';
        if (value > (INT_MAX - digit) / 10) {
            return sign == 1 ? INT_MAX : INT_MIN;
        }
        value = value * 10 + digit;
        s++;
    }
    return sign * value;
}

int main(void)
{
    char line[202];
    if (fgets(line, sizeof line, stdin) == NULL) {
        printf("0\n");
        return 0;
    }
    printf("%d\n", my_atoi(line));
    return 0;
}
