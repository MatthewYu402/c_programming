#include <stdio.h>

int main(void)
{
    char name[32];
    int age;

    if (scanf("%31s %d", name, &age) != 2 || age < 0) {
        printf("error: invalid input\n");
        return 1;
    }

    printf("%s is %d years old.\n", name, age);
    printf("In 10 years, %s will be %d.\n", name, age + 10);
    return 0;
}
