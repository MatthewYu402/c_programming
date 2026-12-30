#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[1002];
    if (fgets(line, sizeof line, stdin) == NULL) {
        printf("error: bad frame\n");
        return 1;
    }

    size_t n = strlen(line);
    if (n > 0 && line[n - 1] == '\n') {
        line[--n] = '\0';
    }

    char payloads[100][1001];
    int count = 0;
    size_t i = 0;

    if (n == 0) {
        printf("frames=0\n");
        return 0;
    }

    while (i < n) {
        if (!isdigit((unsigned char)line[i])) {
            printf("error: bad frame\n");
            return 1;
        }

        size_t len_start = i;
        int length = 0;
        while (i < n && isdigit((unsigned char)line[i])) {
            if (length > 1000) {
                printf("error: bad frame\n");
                return 1;
            }
            length = length * 10 + (line[i] - '0');
            i++;
        }

        size_t digits = i - len_start;
        if (digits > 1 && line[len_start] == '0') {
            printf("error: bad frame\n");
            return 1;
        }
        if (i >= n || line[i] != ':') {
            printf("error: bad frame\n");
            return 1;
        }
        i++;

        if (length < 0 || i + (size_t)length > n || count >= 100) {
            printf("error: bad frame\n");
            return 1;
        }

        memcpy(payloads[count], line + i, (size_t)length);
        payloads[count][length] = '\0';
        count++;
        i += (size_t)length;
    }

    printf("frames=%d\n", count);
    for (int k = 0; k < count; k++) {
        printf("%s\n", payloads[k]);
    }
    return 0;
}
