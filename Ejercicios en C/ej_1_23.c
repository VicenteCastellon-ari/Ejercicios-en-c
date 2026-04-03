#include <stdio.h>

int main() {
    int c, d;
    int in_comment = 0, in_string = 0, in_char = 0;

    while ((c = getchar()) != EOF) {
        if (!in_comment && !in_string && !in_char && c == '/') {
            d = getchar();
            if (d == '*') {
                in_comment = 1;
            } else {
                putchar(c);
                ungetc(d, stdin);
            }
        } else if (in_comment && c == '*') {
            d = getchar();
            if (d == '/') {
                in_comment = 0;
            } else {
                ungetc(d, stdin);
            }
        } else if (!in_comment) {
            if (!in_char && c == '"') {
                in_string = !in_string;
            }
            if (!in_string && c == '\'') {
                in_char = !in_char;
            }
            putchar(c);
        }
    }
    return 0;
}

