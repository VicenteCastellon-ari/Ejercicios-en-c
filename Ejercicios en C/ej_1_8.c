#include <stdio.h>

int main() {
    int c, blanks = 0, tabs = 0, newlines = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ') ++blanks;
        if (c == '\t') ++tabs;
        if (c == '\n') ++newlines;
    }
    printf("Blancos: %d\nTabuladores: %d\nNuevas lineas: %d\n", blanks, tabs, newlines);
    return 0;
}

