#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t count = 0;
    size_t capacity = 4;
    int *values = malloc(capacity * sizeof *values);
    if (values == NULL) {
        printf("error: out of memory\n");
        return 1;
    }

    int value;
    int scanned;
    while ((scanned = scanf("%d", &value)) == 1) {
        if (count == capacity) {
            size_t new_capacity = capacity * 2;
            int *grown = realloc(values, new_capacity * sizeof *values);
            if (grown == NULL) {
                free(values);
                printf("error: out of memory\n");
                return 1;
            }
            values = grown;
            capacity = new_capacity;
        }
        values[count++] = value;
        if (count > 10000) {
            free(values);
            printf("error: invalid input\n");
            return 1;
        }
    }

    if (scanned != EOF || count == 0) {
        free(values);
        printf("error: invalid input\n");
        return 1;
    }

    long sum = 0;
    printf("count=%zu\n", count);
    for (size_t i = 0; i < count; i++) {
        sum += values[i];
    }
    printf("sum=%ld\n", sum);
    printf("values:");
    for (size_t i = 0; i < count; i++) {
        printf(" %d", values[i]);
    }
    printf("\n");

    free(values);
    return 0;
}
