#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <stdlib.h>
#include <limits.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int min2(int a, int b) {
  return (a < b) ? a : b; 
}

int max2(int a, int b) {
  return (a > b) ? a : b;
}

int clamp(int x, int lo, int hi) {
  if (x < lo) { return lo; } 
  if (x > hi) { return hi; }
  return x;
}

int main(void) {
  char buffer[256];
  int true_min = INT_MAX;
  int true_max = INT_MIN;

  int min_in = INT_MAX;
  int max_in = INT_MIN;
  int x = 0;

  // Scan through the buffer
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    int parsed = sscanf(buffer, "%d %d %d", &x, &min_in, &max_in);

    if (parsed != 3) {
      printf("error: invalid input\n");
      return 1;
    } else if (min_in > max_in) {
      printf("error: invalid input\n");
      return 1;
    }

  } else {
    printf("error: invalid input");
    return 1;
  }

  true_min = min2(x, min2(min_in, max_in));
  true_max = max2(x, max2(min_in, max_in));
  x = clamp(x, min_in, max_in);

  printf("min=%d\n", true_min);
  printf("max=%d\n", true_max);
  printf("clamp=%d\n", x);

  return 0;
}
