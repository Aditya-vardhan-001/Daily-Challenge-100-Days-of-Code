/* Q121: Create info.txt in write mode, store the user's name and age with fprintf(), and confirm saving. */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;

    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening file.\n");
        return 1;
    }

    printf("Enter the name:");
    if (fgets(name, sizeof name, stdin) == NULL) {
        fclose(fp);
        fprintf(stderr, "Error reading the name.\n");
        return 1;
    }
    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] == '\n') {
            name[i] = '\0';
            break;
        }
    }

    printf("Enter the age:");
    if (scanf("%d", &age) != 1) {
        fclose(fp);
        fprintf(stderr, "Invalid age.\n");
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
