/* Q94: Find the longest word in a sentence. */
#include <stdio.h>

static int is_separator(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f';
}

int main(void)
{
    char line[1000], longest[1000] = "";
    int best = 0, i = 0;

    if (fgets(line, sizeof line, stdin) == NULL) {
        return 1;
    }
    while (line[i] != '\0') {
        int start = -1, end, k;

        while (is_separator(line[i])) {
            i++;
        }
        if (line[i] == '\0') {
            break;
        }
        start = i;
        while (line[i] != '\0' && !is_separator(line[i])) {
            i++;
        }
        end = i;
        if (end - start > best) {
            best = end - start;
            for (k = 0; k < best; k++) {
                longest[k] = line[start + k];
            }
            longest[best] = '\0';
        }
    }
    printf("%s\n", longest);
    return 0;
}
