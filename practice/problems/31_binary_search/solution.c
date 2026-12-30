#include <stdio.h>

static int binary_search(const int *values, int n, int key)
{
    int lo = 0;
    int hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (values[mid] == key) {
            return mid;
        }
        if (values[mid] < key) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return -1;
}

int main(void)
{
    int n;
    int values[1000];

    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            return 1;
        }
    }

    int q;
    if (scanf("%d", &q) != 1 || q < 1 || q > 1000) {
        return 1;
    }
    for (int i = 0; i < q; i++) {
        int key;
        if (scanf("%d", &key) != 1) {
            return 1;
        }
        printf("%d\n", binary_search(values, n, key));
    }
    return 0;
}
