#include <stdio.h>

int lower(int c);

int main() {
    printf("Letra 'A' en minuscula es: %c\n", lower('A'));
    printf("Letra 'x' sigue siendo: %c\n", lower('x'));
    return 0;
}

int lower(int c) {
    return (c >= 'A' && c <= 'Z') ? c + 'a' - 'A' : c;
}

