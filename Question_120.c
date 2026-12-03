/* Q120: Convert an input string to sentence case (capitalize first letter of each word). */
#include <stdio.h>
#include <string.h>

#define MAXLEN 4096

int main(void)
{
    char str[MAXLEN];

    printf("Enter the string:");
    if (fgets(str, sizeof str, stdin) == NULL)
        return 0;

    int start_of_word = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char c = (unsigned char)str[i];
        if (start_of_word && c >= 'a' && c <= 'z')
            str[i] = (char)(c - 'a' + 'A');
        start_of_word = (c == ' ' || c == '\t');
    }

    printf("%s", str);
    return 0;
}
