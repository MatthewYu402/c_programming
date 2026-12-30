#include <stdio.h>

struct student {
    char name[32];
    int score;
};

int main(void)
{
    int n;
    struct student students[50];

    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("error: invalid input\n");
        return 1;
    }

    int sum = 0;
    int top = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%31s %d", students[i].name, &students[i].score) != 2) {
            printf("error: invalid input\n");
            return 1;
        }
        sum += students[i].score;
        if (students[i].score > students[top].score) {
            top = i;
        }
    }

    printf("count=%d\n", n);
    printf("average=%.2f\n", (double)sum / (double)n);
    printf("top=%s %d\n", students[top].name, students[top].score);
    return 0;
}
