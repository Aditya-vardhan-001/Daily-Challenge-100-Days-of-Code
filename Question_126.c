/* Q126: Ask for a filename, report whether it exists, and display its contents. */
#include <stdio.h>

int main(void)
{
    char filename[60], line[100];
    FILE *fp;

    printf("Enter the file name:");
    if (scanf("%59s", filename) != 1)
        return 1;

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }
    printf("File opened successfully.\n");

    while (fgets(line, sizeof line, fp) != NULL)
        fputs(line, stdout);

    fclose(fp);
    return 0;
}
