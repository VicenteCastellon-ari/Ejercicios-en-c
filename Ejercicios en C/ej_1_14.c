#include <stdio.h>

int main() {
    int c, i, j;
    int freqs[128];

    for (i = 0; i < 128; ++i) {
        freqs[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c >= 0 && c < 128) {
            freqs[c]++;
        }
    }

    for (i = 32; i < 127; ++i) {
        if (freqs[i] > 0) {
            printf("%c : ", i);
            for (j = 0; j < freqs[i]; ++j) {
                putchar('*');
            }
            putchar('\n');
        }
    }
    return 0;
}

