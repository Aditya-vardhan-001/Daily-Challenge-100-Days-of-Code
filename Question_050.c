/* Q50: Write a program to print the following pattern: right-shifted rows of 5, 4, 3, 2, 1 stars. */
#include <stdio.h>

int main(void)
{
    int row, col;

    for (row = 0; row < 5; ++row) {
        for (col = 0; col < 2 * row; ++col) {
            putchar(' ');
        }
        for (col = row + 1; col <= 5; ++col) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
