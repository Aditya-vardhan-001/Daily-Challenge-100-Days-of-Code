/* Q96: Reverse each word in a sentence without changing the word order. */
#include <stdio.h>

static int is_separator(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f';
}

int main(void)
{
    char line[1000];
    int i = 0;

    if (fgets(line, sizeof line, stdin) == NULL) {
        return 1;
    }
    while (line[i] != '\0' && line[i] != '\n') {
        i++;
    }
    line[i] = '\0';
    i = 0;
    while (line[i] != '\0') {
        int start, end;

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
        while (start < end - 1) {
            char tmp = line[start];
            line[start] = line[end - 1];
            line[end - 1] = tmp;
            start++;
            end--;
        }
    }
    printf("%s\n", line);
    return 0;
}
