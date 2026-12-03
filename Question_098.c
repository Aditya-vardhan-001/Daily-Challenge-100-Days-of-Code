/* Q98: Print initials of a name with the surname displayed in full. */
#include <stdio.h>

static int is_separator(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f';
}

int main(void)
{
    char name[1000];
    int i = 0, last_start = -1, last_end = 0;

    if (fgets(name, sizeof name, stdin) == NULL) {
        return 1;
    }
    while (name[i] != '\0' && name[i] != '\n') {
        i++;
    }
    name[i] = '\0';

    i = 0;
    while (name[i] != '\0') {
        int start, end;

        while (is_separator(name[i])) {
            i++;
        }
        if (name[i] == '\0') {
            break;
        }
        start = i;
        while (name[i] != '\0' && !is_separator(name[i])) {
            i++;
        }
        end = i;
        last_start = start;
        last_end = end;
    }
    if (last_start < 0) {
        putchar('\n');
        return 0;
    }
    for (i = 0; i < last_start; i++) {
        if (!is_separator(name[i]) && (i == 0 || is_separator(name[i - 1]))) {
            putchar(name[i]);
            putchar('.');
        }
    }
    if (last_start > 0) {
        putchar(' ');
    }
    for (i = last_start; i < last_end; i++) {
        putchar(name[i]);
    }
    putchar('\n');
    return 0;
}
