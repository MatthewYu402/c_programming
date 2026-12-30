#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

int main(void)
{
    unsigned int raw[4];

    if (scanf("%u %u %u %u", &raw[0], &raw[1], &raw[2], &raw[3]) != 4) {
        printf("error: invalid input\n");
        return 1;
    }

    uint8_t bytes[4];
    for (int i = 0; i < 4; i++) {
        if (raw[i] > 255) {
            printf("error: invalid input\n");
            return 1;
        }
        bytes[i] = (uint8_t)raw[i];
    }

    uint32_t packed = (uint32_t)bytes[0]
        | ((uint32_t)bytes[1] << 8)
        | ((uint32_t)bytes[2] << 16)
        | ((uint32_t)bytes[3] << 24);

    printf("packed=0x%08" PRIx32 "\n", packed);

    uint8_t out[4];
    out[0] = (uint8_t)(packed & 0xffu);
    out[1] = (uint8_t)((packed >> 8) & 0xffu);
    out[2] = (uint8_t)((packed >> 16) & 0xffu);
    out[3] = (uint8_t)((packed >> 24) & 0xffu);

    printf("unpacked=%u %u %u %u\n", out[0], out[1], out[2], out[3]);
    return 0;
}
