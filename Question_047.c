/* Q47: Write a program to print the following pattern: *, **, ***, ****, *****. */
#include <stdio.h>

int main(void)
{
    int row, col;

    for (row = 1; row <= 5; ++row) {
        for (col = 0; col < row; ++col) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
