/* Q122: Open info.txt and print every line read with fgets() until EOF. */
#include <stdio.h>

int main(void)
{
    char line[100];

    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening file.\n");
        return 1;
    }

    while (fgets(line, sizeof line, fp) != NULL)
        fputs(line, stdout);

    fclose(fp);
    return 0;
}
