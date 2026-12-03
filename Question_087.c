/* Q87: Count spaces, digits, and special characters in a string. */
#include <stdio.h>

static int is_digit(char c)
{
    return c >= '0' && c <= '9';
}

static int is_letter(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static int is_whitespace(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f';
}

int main(void)
{
    char str[1000];
    int spaces = 0, digits = 0, special = 0, i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] == ' ') {
            spaces++;
        } else if (is_digit(str[i])) {
            digits++;
        } else if (!is_letter(str[i]) && !is_whitespace(str[i])) {
            special++;
        }
        i++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
    return 0;
}
