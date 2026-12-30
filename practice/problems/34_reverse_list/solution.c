#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

static struct node *reverse_list(struct node *head)
{
    struct node *prev = NULL;
    while (head != NULL) {
        struct node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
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
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) {
        return 1;
    }

    struct node *head = NULL;
    struct node *tail = NULL;
    for (int i = 0; i < n; i++) {
        int value;
        if (scanf("%d", &value) != 1) {
            list_free(head);
            return 1;
        }
        struct node *node = malloc(sizeof *node);
        if (node == NULL) {
            list_free(head);
            return 1;
        }
        node->value = value;
        node->next = NULL;
        if (tail == NULL) {
            head = tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }

    head = reverse_list(head);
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

    list_free(head);
    return 0;
}
