#include <stdio.h>

unsigned invert(unsigned x, int p, int n);

int main() {
    unsigned x = 170; 
    int p = 4;
    int n = 3;
    
    printf("Resultado: %u\n", invert(x, p, n));
    return 0;
}

unsigned invert(unsigned x, int p, int n) {
    return x ^ (~(~0 << n) << (p + 1 - n));
}

