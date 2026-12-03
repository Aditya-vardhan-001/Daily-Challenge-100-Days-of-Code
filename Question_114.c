/* Q114: Length of the longest substring without repeating characters. */
#include <stdio.h>
#include <string.h>

#define MAXLEN 4096

int main(void)
{
    char s[MAXLEN];

    printf("Enter the string:");
    if (fgets(s, sizeof s, stdin) == NULL)
        return 0;

    /* Drop the trailing newline so it is not treated as part of the string. */
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n')
        s[--len] = '\0';

    int last[256];
    for (int i = 0; i < 256; i++)
        last[i] = -1;

    int best = 0;
    int start = 0;
    for (int i = 0; i < (int)len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (last[c] >= start)
            start = last[c] + 1; /* move window past the previous occurrence */
        last[c] = i;
        if (i - start + 1 > best)
            best = i - start + 1;
    }

    printf("%d\n", best);
    return 0;
}
