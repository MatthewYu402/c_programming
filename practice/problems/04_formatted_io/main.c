#include <stdio.h>
#include <string.h>

int main(void) {
  char buffer[256];
  char name[50];
  int age;

  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    buffer[strcmp(buffer, "\n")] = '\0';
    
    if (sscanf(buffer, "%49s %d", name, &age) == 2) {
      if (age < 0) {
        printf("error: invalid input\n");
        return 1;
      } 

      printf("%s is %d years old.\n", name, age);
      printf("In 10 years, %s will be %d.\n", name, age + 10);
    } else {
      printf("error: invalid input\n");
      return 1;
    }
  }

  return 0;
}
