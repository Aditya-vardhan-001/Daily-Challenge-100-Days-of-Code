/* Q123: Count the characters, words, and lines in a text file. */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening file.\n");
        return 1;
    }

    long characters = 0, words = 0, lines = 0;
    int in_word = 0;
    int ch;

    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Characters: %ld\nWords: %ld\nLines: %ld\n", characters, words, lines);
    return 0;
}
