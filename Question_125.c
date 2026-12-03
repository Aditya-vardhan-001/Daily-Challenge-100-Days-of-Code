/* Q125: Append a new line of user text to data.txt without overwriting existing content. */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[256];

    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        fprintf(stderr, "Unable to open data.txt\n");
        return 1;
    }

    printf("Enter the text to append:");
    if (fgets(line, sizeof line, stdin) == NULL) {
        fclose(fp);
        fprintf(stderr, "Error reading the text.\n");
        return 1;
    }

    fputs(line, fp);
    size_t len = strlen(line);
    if (len == 0 || line[len - 1] != '\n')
        fputc('\n', fp);
    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}
