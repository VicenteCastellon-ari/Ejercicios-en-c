#include <stdio.h>

int main() {
    int c;
    c = (getchar() != EOF);
    printf("El valor de la expresion es: %d\n", c);
    return 0;
}

