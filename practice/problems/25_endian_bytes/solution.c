#include <stdint.h>
#include <stdio.h>

static void split_le(uint32_t value, uint8_t out[4])
{
    out[0] = (uint8_t)(value & 0xffu);
    out[1] = (uint8_t)((value >> 8) & 0xffu);
    out[2] = (uint8_t)((value >> 16) & 0xffu);
    out[3] = (uint8_t)((value >> 24) & 0xffu);
}

static void split_be(uint32_t value, uint8_t out[4])
{
    out[0] = (uint8_t)((value >> 24) & 0xffu);
    out[1] = (uint8_t)((value >> 16) & 0xffu);
    out[2] = (uint8_t)((value >> 8) & 0xffu);
    out[3] = (uint8_t)(value & 0xffu);
}

static uint32_t load_le(const uint8_t in[4])
{
    return (uint32_t)in[0]
        | ((uint32_t)in[1] << 8)
        | ((uint32_t)in[2] << 16)
        | ((uint32_t)in[3] << 24);
}

int main(void)
{
    unsigned long raw;
    if (scanf("%lu", &raw) != 1 || raw > 0xfffffffful) {
        printf("error: invalid input\n");
        return 1;
    }

    uint32_t value = (uint32_t)raw;
    uint8_t le[4];
    uint8_t be[4];
    split_le(value, le);
    split_be(value, be);

    printf("le=%02x %02x %02x %02x\n", le[0], le[1], le[2], le[3]);
    printf("be=%02x %02x %02x %02x\n", be[0], be[1], be[2], be[3]);
    printf("roundtrip=%lu\n", (unsigned long)load_le(le));
    return 0;
}
