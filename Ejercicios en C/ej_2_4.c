#include <stdio.h>

void squeeze(char s1[], char s2[]);

int main() {
    char texto[] = "hola mundo, programacion en c";
    char borrar[] = "aeiou";
    squeeze(texto, borrar);
    printf("Sin vocales: %s\n", texto);
    return 0;
}

void squeeze(char s1[], char s2[]) {
    int i, j, k;
    int match;

    for (i = k = 0; s1[i] != '\0'; i++) {
        match = 0;
        for (j = 0; s2[j] != '\0'; j++) {
            if (s1[i] == s2[j]) {
                match = 1;
                break;
            }
        }
        if (!match) {
            s1[k++] = s1[i];
        }
    }
    s1[k] = '\0';
}

