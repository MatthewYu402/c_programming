#include <stdio.h>

int main(void)
{
    int n;
    int values[100];

    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("error: invalid input\n");
            return 1;
        }
    }

    int *begin = values;
    int *end = values + n;
    int sum = 0;

    printf("values:");
    for (int *p = begin; p != end; p++) {
        printf(" %d", *p);
        sum += *p;
    }
    printf("\n");
    printf("sum=%d\n", sum);
    printf("last=%d\n", *(end - 1));
    return 0;
}
