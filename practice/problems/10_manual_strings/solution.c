#include <stdio.h>

static size_t manual_len(const char *s)
{
    size_t n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}

static void reverse_in_place(char *s)
{
    size_t n = manual_len(s);
    if (n == 0) {
        return;
    }
    for (size_t i = 0, j = n - 1; i < j; i++, j--) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
}

int main(void)
{
    char line[130];

    if (fgets(line, sizeof line, stdin) == NULL) {
        line[0] = '\0';
    }

    size_t n = manual_len(line);
    if (n > 0 && line[n - 1] == '\n') {
        line[n - 1] = '\0';
        n--;
    } else if (n == sizeof line - 1) {
        printf("error: line too long\n");
        return 1;
    }

    if (n > 127) {
        printf("error: line too long\n");
        return 1;
    }

    printf("length=%zu\n", n);
    reverse_in_place(line);
    printf("reversed=%s\n", line);
    return 0;
}
