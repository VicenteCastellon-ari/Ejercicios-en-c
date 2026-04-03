#include <stdio.h>

#define MAXCOL 50

int main() {
    int c, pos = 0, last_blank = -1, i;
    char line[MAXCOL + 1];

    while ((c = getchar()) != EOF) {
        line[pos] = c;
        if (c == ' ' || c == '\t') {
            last_blank = pos;
        }
        
        if (pos == MAXCOL - 1 || c == '\n') {
            line[pos + 1] = '\0';
            if (c != '\n' && last_blank > 0) {
                line[last_blank] = '\n';
                for (i = 0; i <= last_blank; ++i) {
                    putchar(line[i]);
                }
                pos = 0;
                for (i = last_blank + 1; line[i] != '\0'; ++i) {
                    line[pos++] = line[i];
                }
                last_blank = -1;
                pos--;
            } else {
                printf("%s", line);
                pos = -1;
                last_blank = -1;
            }
        }
        pos++;
    }
    return 0;
}

