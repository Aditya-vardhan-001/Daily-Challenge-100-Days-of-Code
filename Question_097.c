/* Q97: Print the initials of a name. */
#include <stdio.h>

int main(void)
{
    char name[1000];
    int i = 0, at_word_start = 1;

    if (fgets(name, sizeof name, stdin) == NULL) {
        return 1;
    }
    while (name[i] != '\0' && name[i] != '\n') {
        if (name[i] == ' ') {
            at_word_start = 1;
        } else if (at_word_start) {
            putchar(name[i]);
            putchar('.');
            at_word_start = 0;
        }
        i++;
    }
    putchar('\n');
    return 0;
}
