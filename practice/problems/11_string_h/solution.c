#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[32];
    char b[32];
    char joined[66];

    if (scanf("%31s %31s", a, b) != 2) {
        printf("error: invalid input\n");
        return 1;
    }

    size_t len1 = strlen(a);
    size_t len2 = strlen(b);
    int cmp = strcmp(a, b);

    printf("len1=%zu\n", len1);
    printf("len2=%zu\n", len2);
    if (cmp < 0) {
        printf("cmp=less\n");
    } else if (cmp == 0) {
        printf("cmp=equal\n");
    } else {
        printf("cmp=greater\n");
    }

    snprintf(joined, sizeof joined, "%s-%s", a, b);
    printf("joined=%s\n", joined);

    if (len1 <= len2 && strncmp(a, b, len1) == 0) {
        printf("prefix=yes\n");
    } else {
        printf("prefix=no\n");
    }
    return 0;
}
