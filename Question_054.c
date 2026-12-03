/* Q54: Write a program to print the following pattern: a diamond built from stars. */
#include <stdio.h>

int main(void)
{
    int row, col, spaces, stars;

    for (row = 0; row < 7; ++row) {
        spaces = row < 3 ? 3 - row : row - 3;
        stars = row < 3 ? 2 * row + 1 : 13 - 2 * row;

        for (col = 0; col < spaces; ++col) {
            putchar(' ');
        }
        for (col = 0; col < stars; ++col) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
