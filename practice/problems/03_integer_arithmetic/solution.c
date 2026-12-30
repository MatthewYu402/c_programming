#include <stdio.h>

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2) {
        printf("error: invalid input\n");
        return 1;
    }

    if (b == 0) {
        printf("error: division by zero\n");
        return 1;
    }

    printf("sum=%d\n", a + b);
    printf("diff=%d\n", a - b);
    printf("prod=%d\n", a * b);
    printf("quot=%d\n", a / b);
    printf("rem=%d\n", a % b);
    return 0;
}
