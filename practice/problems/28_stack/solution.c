#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack {
    int *data;
    size_t size;
    size_t capacity;
};

static int stack_init(struct stack *s)
{
    s->size = 0;
    s->capacity = 2;
    s->data = malloc(s->capacity * sizeof *s->data);
    return s->data != NULL;
}

static int stack_push(struct stack *s, int value)
{
    if (s->size == s->capacity) {
        size_t new_capacity = s->capacity * 2;
        int *grown = realloc(s->data, new_capacity * sizeof *s->data);
        if (grown == NULL) {
            return 0;
        }
        s->data = grown;
        s->capacity = new_capacity;
    }
    s->data[s->size++] = value;
    return 1;
}

int main(void)
{
    int n;
    struct stack s;

    if (scanf("%d", &n) != 1 || n < 1 || n > 200) {
        printf("error: invalid input\n");
        return 1;
    }
    if (!stack_init(&s)) {
        printf("error: out of memory\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char cmd[16];
        if (scanf("%15s", cmd) != 1) {
            free(s.data);
            printf("error: invalid input\n");
            return 1;
        }
        if (strcmp(cmd, "push") == 0) {
            int value;
            if (scanf("%d", &value) != 1 || !stack_push(&s, value)) {
                free(s.data);
                printf("error: invalid input\n");
                return 1;
            }
            printf("ok\n");
        } else if (strcmp(cmd, "pop") == 0) {
            if (s.size == 0) {
                printf("empty\n");
            } else {
                printf("%d\n", s.data[--s.size]);
            }
        } else if (strcmp(cmd, "peek") == 0) {
            if (s.size == 0) {
                printf("empty\n");
            } else {
                printf("%d\n", s.data[s.size - 1]);
            }
        } else if (strcmp(cmd, "print") == 0) {
            if (s.size == 0) {
                printf("empty\n");
            } else {
                for (size_t j = 0; j < s.size; j++) {
                    if (j > 0) {
                        printf(" ");
                    }
                    printf("%d", s.data[j]);
                }
                printf("\n");
            }
        } else {
            free(s.data);
            printf("error: invalid input\n");
            return 1;
        }
    }

    free(s.data);
    return 0;
}
