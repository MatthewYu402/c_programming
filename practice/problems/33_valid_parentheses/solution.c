#include <stdio.h>

static int matches(char open, char close)
{
    return (open == '(' && close == ')')
        || (open == '[' && close == ']')
        || (open == '{' && close == '}');
}

int main(void)
{
    char line[1002];
    char stack[1000];
    int top = 0;

    if (fgets(line, sizeof line, stdin) == NULL) {
        line[0] = '\0';
    }

    for (int i = 0; line[i] != '\0' && line[i] != '\n'; i++) {
        char ch = line[i];
        if (ch == '(' || ch == '[' || ch == '{') {
            if (top >= 1000) {
                printf("no\n");
                return 0;
            }
            stack[top++] = ch;
        } else if (ch == ')' || ch == ']' || ch == '}') {
            if (top == 0 || !matches(stack[top - 1], ch)) {
                printf("no\n");
                return 0;
            }
            top--;
        } else {
            printf("no\n");
            return 0;
        }
    }

    printf("%s\n", top == 0 ? "yes" : "no");
    return 0;
}
