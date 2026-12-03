/* Q53: Write a program to print the following pattern: 1, 3, 5, 7, 9, 7, 5, 3, 1 stars. */
#include <stdio.h>

int main(void)
{
    static const int stars_per_row[9] = {1, 3, 5, 7, 9, 7, 5, 3, 1};
    int row, col;

    for (row = 0; row < 9; ++row) {
        for (col = 0; col < stars_per_row[row]; ++col) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
