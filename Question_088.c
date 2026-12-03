/* Q88: Replace spaces with hyphens in a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int i = 0;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        if (str[i] == ' ') {
            str[i] = '-';
        }
        i++;
    }
    printf("%s\n", str);
    return 0;
}
