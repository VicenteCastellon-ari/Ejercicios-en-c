#include <stdio.h>

#define MAXLINE 1000

int main() {
    int i = 0;
    int c;
    char s[MAXLINE];
    int loop = 1;

    while (loop) {
        if (i >= MAXLINE - 1) {
            loop = 0;
        } else if ((c = getchar()) == '\n') {
            loop = 0;
        } else if (c == EOF) {
            loop = 0;
        } else {
            s[i] = c;
            ++i;
        }
    }
    s[i] = '\0';
    printf("Texto capturado: %s\n", s);

    return 0;
}

