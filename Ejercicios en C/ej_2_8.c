#include <stdio.h>

int wordlength(void);
unsigned rightrot(unsigned x, int n);

int main() {
    unsigned x = 11;
    int n = 2;
    printf("Resultado: %u\n", rightrot(x, n));
    return 0;
}

int wordlength(void) {
    int i;
    unsigned v = (unsigned)~0;
    for (i = 1; (v = v >> 1) > 0; i++)
        ;
    return i;
}

unsigned rightrot(unsigned x, int n) {
    int word_len = wordlength();
    int rbit;

    while (n > 0) {
        rbit = (x & 1) << (word_len - 1);
        x = x >> 1;
        x = x | rbit;
        n--;
    }
    return x;
}

