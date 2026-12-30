#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    int value;
    struct node *next;
};

static struct node *node_new(int value)
{
    struct node *n = malloc(sizeof *n);
    if (n == NULL) {
        return NULL;
    }
    n->value = value;
    n->next = NULL;
    return n;
}

static void list_free(struct node *head)
{
    while (head != NULL) {
        struct node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    int n;
    struct node *head = NULL;
    struct node *tail = NULL;

    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("error: invalid input\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char cmd[16];
        if (scanf("%15s", cmd) != 1) {
            list_free(head);
            printf("error: invalid input\n");
            return 1;
        }

        if (strcmp(cmd, "push_front") == 0 || strcmp(cmd, "push_back") == 0) {
            int value;
            if (scanf("%d", &value) != 1) {
                list_free(head);
                printf("error: invalid input\n");
                return 1;
            }
            struct node *node = node_new(value);
            if (node == NULL) {
                list_free(head);
                printf("error: out of memory\n");
                return 1;
            }
            if (strcmp(cmd, "push_front") == 0) {
                node->next = head;
                head = node;
                if (tail == NULL) {
                    tail = node;
                }
            } else if (tail == NULL) {
                head = tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
            printf("ok\n");
        } else if (strcmp(cmd, "pop_front") == 0) {
            if (head == NULL) {
                printf("empty\n");
            } else {
                struct node *old = head;
                printf("%d\n", old->value);
                head = head->next;
                if (head == NULL) {
                    tail = NULL;
                }
                free(old);
            }
        } else if (strcmp(cmd, "print") == 0) {
            if (head == NULL) {
                printf("empty\n");
            } else {
                for (struct node *p = head; p != NULL; p = p->next) {
                    if (p != head) {
                        printf(" ");
                    }
                    printf("%d", p->value);
                }
                printf("\n");
            }
        } else {
            list_free(head);
            printf("error: invalid input\n");
            return 1;
        }
    }

    list_free(head);
    return 0;
}
