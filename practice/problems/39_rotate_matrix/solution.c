#include <stdio.h>

int main(void)
{
    int n;
    int mat[20][20];

    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        return 1;
    }
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            if (scanf("%d", &mat[r][c]) != 1) {
                return 1;
            }
        }
    }

    for (int r = 0; r < n; r++) {
        for (int c = r + 1; c < n; c++) {
            int tmp = mat[r][c];
            mat[r][c] = mat[c][r];
            mat[c][r] = tmp;
        }
    }

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n / 2; c++) {
            int tmp = mat[r][c];
            mat[r][c] = mat[r][n - 1 - c];
            mat[r][n - 1 - c] = tmp;
        }
    }

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            if (c > 0) {
                printf(" ");
            }
            printf("%d", mat[r][c]);
        }
        printf("\n");
    }
    return 0;
}
