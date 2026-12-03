/* Q95: Check if one string is a rotation of another. */
#include <stdio.h>

static int string_length(const char *s)
{
    int n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}

int main(void)
{
    char first[1000], second[1000];
    int len_a, len_b, i, j;

    if (scanf("%999s %999s", first, second) != 2) {
        return 1;
    }
    len_a = string_length(first);
    len_b = string_length(second);
    if (len_a != len_b) {
        puts("Not rotation");
        return 0;
    }
    if (len_a == 0) {
        puts("Rotation");
        return 0;
    }
    for (i = 0; i < len_a; i++) {
        for (j = 0; j < len_a; j++) {
            if (first[(i + j) % len_a] != second[j]) {
                break;
            }
        }
        if (j == len_a) {
            puts("Rotation");
            return 0;
        }
    }
    puts("Not rotation");
    return 0;
}
