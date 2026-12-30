#include <stdio.h>

static int read_array(int *values, int *count)
{
    if (scanf("%d", count) != 1 || *count < 0 || *count > 1000) {
        return 0;
    }
    for (int i = 0; i < *count; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int a[1000];
    int b[1000];
    int n;
    int m;

    if (!read_array(a, &n) || !read_array(b, &m)) {
        return 1;
    }

    if (n == 0 && m == 0) {
        printf("empty\n");
        return 0;
    }

    int i = 0;
    int j = 0;
    int first = 1;
    while (i < n || j < m) {
        int value;
        if (j == m || (i < n && a[i] <= b[j])) {
            value = a[i++];
        } else {
            value = b[j++];
        }
        if (!first) {
            printf(" ");
        }
        printf("%d", value);
        first = 0;
    }
    printf("\n");
    return 0;
}
