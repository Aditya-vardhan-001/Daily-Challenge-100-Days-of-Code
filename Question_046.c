/* Q46: Write a program to print the following pattern: five rows of five stars. */
#include <stdio.h>

int main(void)
{
    int row, col;

    for (row = 0; row < 5; ++row) {
        for (col = 0; col < 5; ++col) {
            putchar('*');
        }
        putchar('\n');
    }

    return 0;
}
