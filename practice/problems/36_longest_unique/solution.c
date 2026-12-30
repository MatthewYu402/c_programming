#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[1002];
    if (fgets(line, sizeof line, stdin) == NULL) {
        printf("0\n");
        return 0;
    }

    size_t n = strlen(line);
    if (n > 0 && line[n - 1] == '\n') {
        line[--n] = '\0';
    }

    int last[256];
    for (int i = 0; i < 256; i++) {
        last[i] = -1;
    }

    int best = 0;
    int start = 0;
    for (int i = 0; i < (int)n; i++) {
        unsigned char ch = (unsigned char)line[i];
        if (last[ch] >= start) {
            start = last[ch] + 1;
        }
        last[ch] = i;
        int len = i - start + 1;
        if (len > best) {
            best = len;
        }
    }

    printf("%d\n", best);
    return 0;
}
