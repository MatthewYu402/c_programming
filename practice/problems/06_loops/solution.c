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

    int sum = 0;
    int min = values[0];
    int max = values[0];

    for (int i = 0; i < n; i++) {
        sum += values[i];
        if (values[i] < min) {
            min = values[i];
        }
        if (values[i] > max) {
            max = values[i];
        }
    }

    printf("sum=%d\n", sum);
    printf("min=%d\n", min);
    printf("max=%d\n", max);
    return 0;
}
