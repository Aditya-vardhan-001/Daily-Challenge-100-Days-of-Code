/* Q128: Count vowels and consonants in text.txt, ignoring digits and special characters. */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp = fopen("text.txt", "r");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening text.txt\n");
        return 1;
    }

    int vowels = 0, consonants = 0;
    int ch;

    while ((ch = fgetc(fp)) != EOF) {
        unsigned char c = (unsigned char)ch;
        if (!isalpha(c))
            continue;

        switch (tolower(c)) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
                vowels++;
                break;
            default:
                consonants++;
                break;
        }
    }
    fclose(fp);

    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}
