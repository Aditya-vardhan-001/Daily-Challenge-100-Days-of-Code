/* Q86: Check if a string is a palindrome. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int len = 0, i = 0, palindrome = 1;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    while (i < len / 2) {
        if (str[i] != str[len - 1 - i]) {
            palindrome = 0;
            break;
        }
        i++;
    }
    puts(palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
