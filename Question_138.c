/* Q138: Print all enum names and their integer values using a loop. */
#include <stdio.h>

enum Colors { RED, YELLOW, GREEN };

int main(void)
{
    static const char *const names[] = {"RED", "YELLOW", "GREEN"};

    for (enum Colors color = RED; color <= GREEN; color++)
        printf("%s=%d\n", names[color], color);

    return 0;
}
