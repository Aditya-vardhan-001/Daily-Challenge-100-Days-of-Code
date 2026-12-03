/* Q93: Check if two strings are anagrams of each other. */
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
    int count[256] = {0};
    int len, i;

    if (scanf("%999s %999s", first, second) != 2) {
        return 1;
    }
    len = string_length(first);
    if (len != string_length(second)) {
        puts("Not anagrams");
        return 0;
    }
    for (i = 0; i < len; i++) {
        count[(unsigned char)first[i]]++;
        count[(unsigned char)second[i]]--;
    }
    for (i = 0; i < 256; i++) {
        if (count[i] != 0) {
            puts("Not anagrams");
            return 0;
        }
    }
    puts("Anagrams");
    return 0;
}
