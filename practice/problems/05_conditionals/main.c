#include <stdio.h>
#include <string.h>

int main(void) {
  char buffer[256];
  int score;
  char extra;

  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    buffer[strcspn(buffer, "\n")] = '\0';
    if (sscanf(buffer, "%d %c", &score, &extra) == 1 && score <= 100 && score >= 0) {
      // Score conditionals
      if (score >= 90) {
        printf("A\n");
      } else if (score >= 80) {
        printf("B\n");
      } else if(score >= 70){
        printf("C\n");
      } else if (score >= 60) {
        printf("D\n");
      } else {
        printf("F\n");
      }
    } else {
      printf("error: invalid score\n");
      return 1;
    }

  }
  return 0;
}
