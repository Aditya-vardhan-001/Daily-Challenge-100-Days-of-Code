/* Q35: Write a program to print all factors of a given number. */
#include <stdio.h>

int main(void)
{
    int n, i, first = 1;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (n <= 0) {
        putchar('\n');
        return 0;
    }

    for (i = 1; i <= n; ++i) {
        if (n % i == 0) {
            printf("%s%d", first ? "" : " ", i);
            first = 0;
        }
    }
    putchar('\n');

    return 0;
}
