/* Q89: Count frequency of a given character in a string. */
#include <stdio.h>

int main(void)
{
    char str[1000];
    char target;
    int freq = 0, i = 0;

    if (scanf("%999s %c", str, &target) != 2) {
        return 1;
    }
    while (str[i] != '\0') {
        if (str[i] == target) {
            freq++;
        }
        i++;
    }
    printf("%d\n", freq);
    return 0;
}
