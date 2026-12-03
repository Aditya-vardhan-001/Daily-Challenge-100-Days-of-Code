/* Q81: Count characters in a string without using built-in length functions. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int len = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    printf("%d\n", len);
    return 0;
}
