/* Q100: Print all sub-strings of a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int len = 0, i, j, k, first = 1;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }
    for (i = 0; i < len; i++) {
        for (j = i; j < len; j++) {
            if (!first) {
                putchar(',');
            }
            first = 0;
            for (k = i; k <= j; k++) {
                putchar(str[k]);
            }
        }
    }
    putchar('\n');
    return 0;
}
