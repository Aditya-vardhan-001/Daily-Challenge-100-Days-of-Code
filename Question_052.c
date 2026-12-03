/* Q52: Write a program to print the given pattern: groups of 1, 3, 5, 3 and 1 stars, one per line with blank lines. */
#include <stdio.h>

int main(void)
{
    static const int stars_per_group[5] = {1, 3, 5, 3, 1};
    int group, star;

    for (group = 0; group < 5; ++group) {
        for (star = 0; star < stars_per_group[group]; ++star) {
            puts("*");
        }
        putchar('\n');
    }

    return 0;
}
