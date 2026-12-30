#include <stdio.h>
#include <stdint.h>
#include <limits.h>

typedef int8_t u8;
typedef int16_t u16;
typedef int32_t u32;
typedef int64_t u64;

int main(void) {
  printf("CHAR_BIT=%d\n", CHAR_BIT);
  printf("sizeof_int8_t=%zd\n", sizeof(u8));
  printf("sizeof_int16_t=%zd\n", sizeof(u16));
  printf("sizeof_int32_t=%zd\n", sizeof(u32));
  printf("sizeof_int64_t=%zd\n", sizeof(u64));
  printf("INT_MIN=%d\n", INT_MIN);
  printf("INT_MAX=%d\n", INT_MAX);
  printf("UINT_MAX=%u\n", UINT_MAX);
  return 0;
}
