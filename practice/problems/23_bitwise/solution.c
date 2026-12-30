#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

static int popcount32(uint32_t value)
{
    int count = 0;
    while (value != 0) {
        count += (int)(value & 1u);
        value >>= 1;
    }
    return count;
}

int main(void)
{
    unsigned long raw;
    int index;

    if (scanf("%lu %d", &raw, &index) != 2 || raw > 0xfffffffful
        || index < 0 || index > 31) {
        printf("error: invalid input\n");
        return 1;
    }

    uint32_t value = (uint32_t)raw;
    uint32_t mask = (uint32_t)1 << index;

    printf("bit=%u\n", (value & mask) != 0);
    printf("set=%" PRIu32 "\n", value | mask);
    printf("clear=%" PRIu32 "\n", value & ~mask);
    printf("toggle=%" PRIu32 "\n", value ^ mask);
    printf("count=%d\n", popcount32(value));
    return 0;
}
