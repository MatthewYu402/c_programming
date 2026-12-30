#include <stdio.h>
#include <string.h>

enum { CAP = 4 };

struct ring {
    int data[CAP];
    int head;
    int count;
};

static int ring_push(struct ring *r, int value)
{
    if (r->count == CAP) {
        return 0;
    }
    int tail = (r->head + r->count) % CAP;
    r->data[tail] = value;
    r->count++;
    return 1;
}

static int ring_pop(struct ring *r, int *out)
{
    if (r->count == 0) {
        return 0;
    }
    *out = r->data[r->head];
    r->head = (r->head + 1) % CAP;
    r->count--;
    return 1;
}

static void ring_print(const struct ring *r)
{
    if (r->count == 0) {
        printf("empty\n");
        return;
    }
    for (int i = 0; i < r->count; i++) {
        int idx = (r->head + i) % CAP;
        if (i > 0) {
            printf(" ");
        }
        printf("%d", r->data[idx]);
    }
    printf("\n");
}

int main(void)
{
    int n;
    struct ring r = {0};

    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char cmd[16];
        if (scanf("%15s", cmd) != 1) {
            printf("error: invalid input\n");
            return 1;
        }
        if (strcmp(cmd, "push") == 0) {
            int value;
            if (scanf("%d", &value) != 1) {
                printf("error: invalid input\n");
                return 1;
            }
            printf("%s\n", ring_push(&r, value) ? "ok" : "full");
        } else if (strcmp(cmd, "pop") == 0) {
            int value;
            if (ring_pop(&r, &value)) {
                printf("%d\n", value);
            } else {
                printf("empty\n");
            }
        } else if (strcmp(cmd, "print") == 0) {
            ring_print(&r);
        } else {
            printf("error: invalid input\n");
            return 1;
        }
    }
    return 0;
}
