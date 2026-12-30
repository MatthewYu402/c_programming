#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void *a, const void *b)
{
    int left = *(const int *)a;
    int right = *(const int *)b;
    return (left > right) - (left < right);
}

int main(void)
{
    int n;
    int values[1000];

    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("error: invalid input\n");
            return 1;
        }
    }

    qsort(values, (size_t)n, sizeof values[0], cmp_int);

    printf("sorted:");
    for (int i = 0; i < n; i++) {
        printf(" %d", values[i]);
    }
    printf("\n");

    int q;
    if (scanf("%d", &q) != 1 || q < 1 || q > 1000) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < q; i++) {
        int key;
        if (scanf("%d", &key) != 1) {
            printf("error: invalid input\n");
            return 1;
        }
        int *found = bsearch(&key, values, (size_t)n, sizeof values[0], cmp_int);
        printf("%s\n", found != NULL ? "yes" : "no");
    }
    return 0;
}
