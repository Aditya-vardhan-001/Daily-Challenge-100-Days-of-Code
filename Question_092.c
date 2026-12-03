/* Q92: Find the first repeating lowercase alphabet in a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    int i, j;

    if (scanf("%999s", str) != 1) {
        return 1;
    }
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] < 'a' || str[i] > 'z') {
            continue;
        }
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[j] == str[i]) {
                printf("%c\n", str[i]);
                return 0;
            }
        }
    }
    puts("No repeating lowercase character found.");
    return 0;
}
