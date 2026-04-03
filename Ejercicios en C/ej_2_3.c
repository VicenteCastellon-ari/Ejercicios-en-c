#include <stdio.h>

int htoi(char s[]);

int main() {
    printf("0x1F es: %d\n", htoi("0x1F"));
    printf("0XAB1 es: %d\n", htoi("0XAB1"));
    printf("10 es: %d\n", htoi("10"));
    return 0;
}

int htoi(char s[]) {
    int i = 0;
    int n = 0;
    int digit;

    if (s[i] == '0') {
        ++i;
        if (s[i] == 'x' || s[i] == 'X') {
            ++i;
        }
    }

    for (; s[i] != '\0'; ++i) {
        if (s[i] >= '0' && s[i] <= '9') {
            digit = s[i] - '0';
        } else if (s[i] >= 'a' && s[i] <= 'f') {
            digit = s[i] - 'a' + 10;
        } else if (s[i] >= 'A' && s[i] <= 'F') {
            digit = s[i] - 'A' + 10;
        } else {
            break;
        }
        n = 16 * n + digit;
    }
    return n;
}

