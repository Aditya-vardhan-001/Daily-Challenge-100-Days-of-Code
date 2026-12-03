/* Q90: Toggle case of each character in a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[i] != '\0' && str[i] != '\n') {
        char c = str[i];
        if (c >= 'a' && c <= 'z') {
            c = (char)(c - ('a' - 'A'));
        } else if (c >= 'A' && c <= 'Z') {
            c = (char)(c + ('a' - 'A'));
        }
        putchar(c);
        i++;
    }
    putchar('\n');
    return 0;
}
