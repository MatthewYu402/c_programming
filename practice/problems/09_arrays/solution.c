#include <stdio.h>

static void print_array(const int *values, int n)
{
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", values[i]);
    }
    printf("\n");
}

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

    int min = values[0];
    int max = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] < min) {
            min = values[i];
        }
        if (values[i] > max) {
            max = values[i];
        }
    }

    printf("values: ");
    print_array(values, n);
    printf("min=%d\n", min);
    printf("max=%d\n", max);

    for (int i = 0, j = n - 1; i < j; i++, j--) {
        int tmp = values[i];
        values[i] = values[j];
        values[j] = tmp;
    }

    printf("reversed: ");
    print_array(values, n);
    return 0;
}
