#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
    printf("--- Desde los headers estándar ---\n");
    printf("Signed Char: %d a %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("Unsigned Char: 0 a %u\n", UCHAR_MAX);
    printf("Signed Short: %d a %d\n", SHRT_MIN, SHRT_MAX);
    printf("Unsigned Short: 0 a %u\n", USHRT_MAX);
    printf("Signed Int: %d a %d\n", INT_MIN, INT_MAX);
    printf("Unsigned Int: 0 a %u\n", UINT_MAX);
    printf("Signed Long: %ld a %ld\n", LONG_MIN, LONG_MAX);
    printf("Unsigned Long: 0 a %lu\n", ULONG_MAX);
    printf("Float: %e a %e\n", FLT_MIN, FLT_MAX);
    printf("Double: %e a %e\n", DBL_MIN, DBL_MAX);

    printf("\n--- Por cálculo directo (enteros) ---\n");
    printf("Unsigned Char max: %u\n", (unsigned char)~0);
    printf("Signed Char max: %d\n", (char)((unsigned char)~0 >> 1));
    printf("Signed Char min: %d\n", -(char)((unsigned char)~0 >> 1) - 1);
    printf("Unsigned Int max: %u\n", (unsigned int)~0);
    printf("Signed Int max: %d\n", (int)((unsigned int)~0 >> 1));
    printf("Signed Int min: %d\n", -(int)((unsigned int)~0 >> 1) - 1);

    return 0;
}

