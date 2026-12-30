#include <stdio.h>
#include <stdlib.h>

long factorial(int n)
{
    if (n <= 1) {
        return 1;
    }
    return (long)n * factorial(n - 1);
}

int gcd(int a, int b)
{
    a = abs(a);
    b = abs(b);
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main(void)
{
    int n;
    int a;
    int b;

    if (scanf("%d", &n) != 1 || n < 0 || n > 12) {
        printf("error: invalid input\n");
        return 1;
    }
    if (scanf("%d %d", &a, &b) != 2) {
        printf("error: invalid input\n");
        return 1;
    }

    printf("factorial=%ld\n", factorial(n));
    printf("gcd=%d\n", gcd(a, b));
    return 0;
}
