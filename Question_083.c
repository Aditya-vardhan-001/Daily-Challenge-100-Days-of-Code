/* Q83: Count vowels and consonants in a string. */
#include <stdio.h>

static int is_letter(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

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
    int vowels = 0, consonants = 0, i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[i] != '\0' && str[i] != '\n') {
        if (is_letter(str[i])) {
            if (is_vowel(str[i])) {
                vowels++;
            } else {
                consonants++;
            }
        }
        i++;
    }
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);
    return 0;
}
