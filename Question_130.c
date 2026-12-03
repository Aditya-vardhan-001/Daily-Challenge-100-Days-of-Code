/* Q130: Write student records to record.txt with fprintf(), then read and display them. */
#include <stdio.h>

#define NAME_WIDTH 49
#define STRINGIFY_HELPER(x) #x
#define STRINGIFY(x) STRINGIFY_HELPER(x)
#define NAME_SCAN_FORMAT "%" STRINGIFY(NAME_WIDTH) "s"

int main(void)
{
    char name[NAME_WIDTH + 1];
    int roll, marks, n;

    FILE *fp = fopen("record.txt", "w");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening record.txt for writing.\n");
        return 1;
    }

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        fclose(fp);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d\n", i + 1);
        printf("Name: ");
        if (scanf(NAME_SCAN_FORMAT, name) != 1) {
            fclose(fp);
            return 1;
        }
        printf("Roll Number: ");
        if (scanf("%d", &roll) != 1) {
            fclose(fp);
            return 1;
        }
        printf("Marks: ");
        if (scanf("%d", &marks) != 1) {
            fclose(fp);
            return 1;
        }
        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }
    fclose(fp);
    printf("\nData successfully written to record.txt!\n");

    fp = fopen("record.txt", "r");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening record.txt for reading.\n");
        return 1;
    }

    printf("\nStudent Records:\n");
    while (fscanf(fp, NAME_SCAN_FORMAT " %d %d", name, &roll, &marks) == 3)
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    fclose(fp);

    return 0;
}
