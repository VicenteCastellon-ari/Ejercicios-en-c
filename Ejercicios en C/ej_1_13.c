#include <stdio.h>

int main() {
    int c, i, nc = 0;
    int lengths[20];

    for (i = 0; i < 20; ++i) {
        lengths[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (nc > 0 && nc < 20) {
                lengths[nc]++;
            }
            nc = 0;
        } else {
            nc++;
        }
    }

    for (i = 1; i < 20; ++i) {
        printf("%2d: ", i);
        for (int j = 0; j < lengths[i]; ++j) {
            putchar('*');
        }
        putchar('\n');
    }
    return 0;
}

