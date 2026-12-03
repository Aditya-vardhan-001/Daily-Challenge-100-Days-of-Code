/* Q127: Convert lowercase text from input.txt to uppercase and write it to output.txt. */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int ch;

    FILE *in = fopen("input.txt", "r");
    if (in == NULL) {
        fprintf(stderr, "Unable to open input.txt\n");
        return 1;
    }
    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        fprintf(stderr, "Unable to open output.txt\n");
        fclose(in);
        return 1;
    }

    while ((ch = fgetc(in)) != EOF)
        fputc(toupper((unsigned char)ch), out);

    fclose(in);
    fclose(out);
    return 0;
}
