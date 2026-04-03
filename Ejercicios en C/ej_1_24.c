#include <stdio.h>

int main() {
    int c;
    int parens = 0, brackets = 0, braces = 0;
    int in_string = 0, in_char = 0, escape = 0;

    while ((c = getchar()) != EOF) {
        if (escape) {
            escape = 0;
            continue;
        }
        if (c == '\\') {
            escape = 1;
            continue;
        }
        
        if (c == '"' && !in_char) {
            in_string = !in_string;
        } else if (c == '\'' && !in_string) {
            in_char = !in_char;
        }

        if (!in_string && !in_char) {
            if (c == '(') parens++;
            else if (c == ')') parens--;
            else if (c == '[') brackets++;
            else if (c == ']') brackets--;
            else if (c == '{') braces++;
            else if (c == '}') braces--;
        }
    }

    if (parens != 0) printf("Error de sintaxis: Parentesis desbalanceados.\n");
    if (brackets != 0) printf("Error de sintaxis: Corchetes desbalanceados.\n");
    if (braces != 0) printf("Error de sintaxis: Llaves desbalanceadas.\n");

    return 0;
}

