#include <limits.h>
#include <stdint.h>
#include <stdio.h>

int main(void)
{
    printf("CHAR_BIT=%d\n", CHAR_BIT);
    printf("sizeof_int8_t=%zu\n", sizeof(int8_t));
    printf("sizeof_int16_t=%zu\n", sizeof(int16_t));
    printf("sizeof_int32_t=%zu\n", sizeof(int32_t));
    printf("sizeof_int64_t=%zu\n", sizeof(int64_t));
    printf("INT_MIN=%d\n", INT_MIN);
    printf("INT_MAX=%d\n", INT_MAX);
    printf("UINT_MAX=%u\n", UINT_MAX);
    return 0;
}
