/* Q91: Remove all vowels from a string. */
#include <stdio.h>

static int is_vowel(char c)
{
    switch (c) {
    case 'a': case 'A': case 'e': case 'E': case 'i': case 'I':
    case 'o': case 'O': case 'u': case 'U':
        return 1;
    default:
        return 0;
    }
}

int main(void)
{
    char str[1000];
    int i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[i] != '\0' && str[i] != '\n') {
        if (!is_vowel(str[i])) {
            putchar(str[i]);
        }
        i++;
    }
    putchar('\n');
    return 0;
}
