/* Q85: Reverse a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int len = 0, i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    while (i < len / 2) {
        char tmp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = tmp;
        i++;
    }
    printf("%s\n", str);
    return 0;
}
