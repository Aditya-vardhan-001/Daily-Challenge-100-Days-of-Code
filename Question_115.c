/* Q115: Determine whether two lowercase strings are valid anagrams. */
#include <stdio.h>
#include <string.h>

#define MAXLEN 4096

static void strip_newline(char *s)
{
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n')
        s[len - 1] = '\0';
}

int main(void)
{
    char s[MAXLEN], t[MAXLEN];
    int freq[26] = {0};

    printf("Enter 1st string");
    if (fgets(s, sizeof s, stdin) == NULL)
        return 0;
    printf("Enter 2nd string");
    if (fgets(t, sizeof t, stdin) == NULL)
        return 0;

    strip_newline(s);
    strip_newline(t);

    if (strlen(s) != strlen(t)) {
        printf("Not Anagram\n");
        return 0;
    }

    for (size_t i = 0; s[i] != '\0'; i++) {
        freq[(unsigned char)s[i] - 'a']++;
        freq[(unsigned char)t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }

    printf("Anagram\n");
    return 0;
}
