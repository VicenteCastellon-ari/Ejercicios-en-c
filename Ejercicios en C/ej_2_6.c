#include <stdio.h>

unsigned setbits(unsigned x, int p, int n, unsigned y);

int main() {
    unsigned x = 170;
    unsigned y = 15;  
    int p = 4;        
    int n = 3;        
    
    printf("Resultado: %u\n", setbits(x, p, n, y));
    return 0;
}

unsigned setbits(unsigned x, int p, int n, unsigned y) {
    return (x & ~(~(~0 << n) << (p + 1 - n))) | ((y & ~(~0 << n)) << (p + 1 - n));
}

