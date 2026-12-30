#include <stdio.h>

int min2(int a, int b)
{
    return a < b ? a : b;
}

int max2(int a, int b)
{
    return a > b ? a : b;
}

int clamp(int x, int lo, int hi)
{
    return min2(max2(x, lo), hi);
}

int main(void)
{
    int x;
    int lo;
    int hi;

    if (scanf("%d %d %d", &x, &lo, &hi) != 3 || lo > hi) {
        printf("error: invalid input\n");
        return 1;
    }

    int mn = min2(x, min2(lo, hi));
    int mx = max2(x, max2(lo, hi));

    printf("min=%d\n", mn);
    printf("max=%d\n", mx);
    printf("clamp=%d\n", clamp(x, lo, hi));
    return 0;
}
