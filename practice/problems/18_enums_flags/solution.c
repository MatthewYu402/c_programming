#include <stdio.h>

enum {
    FLAG_READY = 0x01,
    FLAG_ERROR = 0x02,
    FLAG_BUSY = 0x04,
    MODE_MASK = 0x18,
    MODE_SHIFT = 3
};

enum mode {
    MODE_IDLE = 0,
    MODE_READ = 1,
    MODE_WRITE = 2,
    MODE_INVALID = 3
};

int main(void)
{
    int status;

    if (scanf("%d", &status) != 1 || status < 0 || status > 255) {
        printf("error: invalid input\n");
        return 1;
    }

    unsigned int bits = (unsigned int)status;
    unsigned int mode = (bits & MODE_MASK) >> MODE_SHIFT;

    printf("ready=%d\n", (bits & FLAG_READY) != 0);
    printf("error=%d\n", (bits & FLAG_ERROR) != 0);
    printf("busy=%d\n", (bits & FLAG_BUSY) != 0);

    switch (mode) {
    case MODE_IDLE:
        printf("mode=idle\n");
        break;
    case MODE_READ:
        printf("mode=read\n");
        break;
    case MODE_WRITE:
        printf("mode=write\n");
        break;
    default:
        printf("mode=invalid\n");
        break;
    }
    return 0;
}
