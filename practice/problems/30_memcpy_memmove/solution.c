#include <stddef.h>
#include <stdio.h>

void *my_memcpy(void *dst, const void *src, size_t n)
{
    unsigned char *d = dst;
    const unsigned char *s = src;
    for (size_t i = 0; i < n; i++) {
        d[i] = s[i];
    }
    return dst;
}

void *my_memmove(void *dst, const void *src, size_t n)
{
    unsigned char *d = dst;
    const unsigned char *s = src;

    if (d == s || n == 0) {
        return dst;
    }

    if (d < s) {
        for (size_t i = 0; i < n; i++) {
            d[i] = s[i];
        }
    } else {
        for (size_t i = n; i > 0; i--) {
            d[i - 1] = s[i - 1];
        }
    }
    return dst;
}

static size_t manual_len(const char *s)
{
    size_t n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}

int main(void)
{
    char text[64];
    char copy[64];
    char work[64];
    int dst_off;
    int src_off;
    int n;

    if (fgets(text, sizeof text, stdin) == NULL) {
        printf("error: invalid input\n");
        return 1;
    }
    size_t len = manual_len(text);
    if (len > 0 && text[len - 1] == '\n') {
        text[len - 1] = '\0';
        len--;
    }

    if (scanf("%d %d %d", &dst_off, &src_off, &n) != 3 || n < 0
        || dst_off < 0 || src_off < 0
        || (size_t)dst_off + (size_t)n > len
        || (size_t)src_off + (size_t)n > len) {
        printf("error: invalid input\n");
        return 1;
    }

    my_memcpy(copy, text, len + 1);
    my_memcpy(work, text, len + 1);
    my_memmove(work + dst_off, work + src_off, (size_t)n);

    printf("copy=%s\n", copy);
    printf("move=%s\n", work);
    return 0;
}
