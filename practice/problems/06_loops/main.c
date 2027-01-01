#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <errno.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int main(void) {
  char buffer[256];
  int n = 0;
  long sum = 0;
  long min_val = INT_MAX;
  long max_val = INT_MIN;

  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    buffer[strcspn(buffer, "\n")] = '\0';

    // First get n
    if (sscanf(buffer, "%d", &n) == 1) {
      if (n < 0) {
        printf("error: invalid n\n");
        return 1;
      }
    }
  } else {
    printf("error: invalid input\n");
    return 1;
  }
  //printf("%d\n", n);
  
  // Zero out memory
  memset(buffer, 0, sizeof(buffer));

  // Get whole string then split via whitespace
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    buffer[strcspn(buffer, "\n")] = '\0';
    char* delim = " ";

    // Get first token
    char* token = strtok(buffer, delim);

    while (token != NULL) {
      char* endptr;
      errno = 0; // resert before every call

      long val = strtol(token, &endptr, 10);

      if (endptr == token) {
        printf("error: \"%s\" is not a number\n", token);
      } else if (*endptr != '\0') {
        // Case 2: stopped early due to invalid characters (e.g. "123xyz")
        printf("error: \"%s\" has trailing non-digits\n", token);
      } else if (errno == ERANGE && (val == LONG_MAX || val == LONG_MIN)) {
        // Case 3: Overflow
        printf("error: \"%s\" is out of range\n", token);
      } else {
        // Success
        //printf("parsed: %ld\n", val);
      }

      sum += val;
      min_val = MIN(val, min_val);
      max_val = MAX(val, max_val);

      token = strtok(NULL, delim);
    }
  } else {
    printf("error: invalid input\n");
    return 1;
  }

  printf("sum=%ld\n", sum);
  printf("min=%ld\n", min_val);
  printf("max=%ld\n", max_val);

  return 0;
}
