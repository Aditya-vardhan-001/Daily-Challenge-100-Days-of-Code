/* Q124: Copy a user-named source file to a destination file with fgetc() and fputc(). */
#include <stdio.h>

int main(void)
{
    char source[60], destination[60];
    FILE *src, *dst;
    int ch;

    printf("Enter the source file name:");
    if (scanf("%59s", source) != 1)
        return 1;
    printf("Enter the destination file name:");
    if (scanf("%59s", destination) != 1)
        return 1;

    src = fopen(source, "r");
    if (src == NULL) {
        fprintf(stderr, "Error: unable to open source file %s\n", source);
        return 1;
    }
    dst = fopen(destination, "w");
    if (dst == NULL) {
        fprintf(stderr, "Error: unable to open destination file %s\n", destination);
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dst);

    fclose(src);
    if (fclose(dst) != 0) {
        fprintf(stderr, "Error writing to %s\n", destination);
        return 1;
    }

    printf("File copied successfully to %s\n", destination);
    return 0;
}
