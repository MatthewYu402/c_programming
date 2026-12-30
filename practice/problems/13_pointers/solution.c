#include <stdio.h>

void swap_int(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2) {
        printf("error: invalid input\n");
        return 1;
    }

    printf("before: a=%d b=%d\n", a, b);
    swap_int(&a, &b);
    printf("after: a=%d b=%d\n", a, b);
    printf("sum=%d\n", a + b);
    return 0;
}
