#include <ctype.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        printf("error: cannot open file\n");
        return 1;
    }

    FILE *fp = fopen(argv[1], "r");
    if (fp == NULL) {
        printf("error: cannot open file\n");
        return 1;
    }

    long lines = 0;
    long words = 0;
    long chars = 0;
    int in_word = 0;
    int last = '\n';
    int ch;

    while ((ch = fgetc(fp)) != EOF) {
        unsigned char uch = (unsigned char)ch;
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (isspace(uch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
        last = ch;
    }

    if (chars > 0 && last != '\n') {
        lines++;
    }

    if (fclose(fp) != 0) {
        printf("error: cannot open file\n");
        return 1;
    }

    printf("lines=%ld\n", lines);
    printf("words=%ld\n", words);
    printf("chars=%ld\n", chars);
    return 0;
}
