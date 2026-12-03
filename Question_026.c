/* Q26: Write a program to print numbers from 1 to n. */
#include <stdio.h>

int main(void)
{
    int n, i;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (i = 1; i <= n; ++i) {
        printf("%d%c", i, i == n ? '\n' : ' ');
    }
    if (n < 1) {
        putchar('\n');
    }

    return 0;
}
