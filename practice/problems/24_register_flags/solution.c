#include <stdint.h>
#include <stdio.h>
#include <string.h>

enum {
    BIT_ENABLE = 1u << 0,
    BIT_IRQ = 1u << 1,
    CHANNEL_SHIFT = 2,
    CHANNEL_MASK = 0x7u << CHANNEL_SHIFT,
    CONTROL_MASK = BIT_ENABLE | BIT_IRQ | CHANNEL_MASK
};

int main(void)
{
    unsigned int initial;
    int n;

    if (scanf("%u", &initial) != 1 || initial > 65535u) {
        printf("error: invalid input\n");
        return 1;
    }
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("error: invalid input\n");
        return 1;
    }

    uint16_t reg = (uint16_t)initial;

    for (int i = 0; i < n; i++) {
        char cmd[16];
        if (scanf("%15s", cmd) != 1) {
            printf("error: invalid input\n");
            return 1;
        }

        if (strcmp(cmd, "enable") == 0 || strcmp(cmd, "irq") == 0) {
            char state[8];
            if (scanf("%7s", state) != 1) {
                printf("error: invalid input\n");
                return 1;
            }
            uint16_t bit = (strcmp(cmd, "enable") == 0) ? BIT_ENABLE : BIT_IRQ;
            if (strcmp(state, "on") == 0) {
                reg = (uint16_t)(reg | bit);
            } else if (strcmp(state, "off") == 0) {
                reg = (uint16_t)(reg & (uint16_t)~bit);
            } else {
                printf("error: invalid input\n");
                return 1;
            }
        } else if (strcmp(cmd, "channel") == 0) {
            int channel;
            if (scanf("%d", &channel) != 1 || channel < 0 || channel > 7) {
                printf("error: invalid input\n");
                return 1;
            }
            reg = (uint16_t)((reg & (uint16_t)~CHANNEL_MASK)
                             | (uint16_t)((unsigned)channel << CHANNEL_SHIFT));
        } else if (strcmp(cmd, "reset") == 0) {
            reg = (uint16_t)(reg & (uint16_t)~CONTROL_MASK);
        } else {
            printf("error: invalid input\n");
            return 1;
        }
    }

    printf("reg=0x%04x\n", reg);
    printf("enable=%u\n", (reg & BIT_ENABLE) != 0);
    printf("irq=%u\n", (reg & BIT_IRQ) != 0);
    printf("channel=%u\n", (unsigned)((reg & CHANNEL_MASK) >> CHANNEL_SHIFT));
    return 0;
}
