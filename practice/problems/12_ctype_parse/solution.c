#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char line[130];

    if (fgets(line, sizeof line, stdin) == NULL) {
        line[0] = '\0';
    }

    size_t n = 0;
    while (line[n] != '\0') {
        n++;
    }
    if (n > 0 && line[n - 1] == '\n') {
        line[n - 1] = '\0';
        n--;
    } else if (n == sizeof line - 1) {
        printf("error: line too long\n");
        return 1;
    }

    int letters = 0;
    int digits = 0;
    int spaces = 0;
    int other = 0;

    for (size_t i = 0; i < n; i++) {
        unsigned char ch = (unsigned char)line[i];
        if (isalpha(ch)) {
            letters++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (isspace(ch)) {
            spaces++;
        } else {
            other++;
        }
        line[i] = (char)tolower(ch);
    }

    printf("letters=%d\n", letters);
    printf("digits=%d\n", digits);
    printf("spaces=%d\n", spaces);
    printf("other=%d\n", other);
    printf("lower=%s\n", line);
    return 0;
}
