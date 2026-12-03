/* Q51: Write a program to print the following pattern: right-aligned 5, 45, 345, 2345, 12345. */
#include <stdio.h>

int main(void)
{
    int row, col;

    for (row = 1; row <= 5; ++row) {
        for (col = 0; col < 5 - row; ++col) {
            putchar(' ');
        }
        for (col = 6 - row; col <= 5; ++col) {
            printf("%d", col);
        }
        putchar('\n');
    }

    return 0;
}
