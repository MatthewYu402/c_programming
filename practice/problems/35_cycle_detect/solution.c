#include <stdio.h>

int main(void)
{
    int n;
    int next[1000];

    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &next[i]) != 1 || next[i] < -1 || next[i] >= n) {
            return 1;
        }
    }

    int slow = 0;
    int fast = 0;
    while (fast != -1 && next[fast] != -1) {
        slow = next[slow];
        fast = next[next[fast]];
        if (slow == -1 || fast == -1) {
            break;
        }
        if (slow == fast) {
            printf("cycle\n");
            return 0;
        }
    }

    printf("none\n");
    return 0;
}
