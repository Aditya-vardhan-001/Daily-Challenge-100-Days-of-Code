/* Q147: Store employee data in a binary file using fwrite() and read it back using fread(). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "employee.dat"

struct Employee {
    char name[30];
    int id;
    float salary;
};

static void read_line(char *buf, size_t size)
{
    if (fgets(buf, (int)size, stdin) == NULL) {
        buf[0] = '\0';
        return;
    }
    buf[strcspn(buf, "\n")] = '\0';
}

int main(void)
{
    struct Employee in;
    struct Employee out;
    FILE *fp;
    char buf[64];

    printf("Enter employee name: ");
    read_line(in.name, sizeof in.name);

    printf("Enter employee id: ");
    read_line(buf, sizeof buf);
    in.id = atoi(buf);

    printf("Enter salary: ");
    read_line(buf, sizeof buf);
    in.salary = (float)atof(buf);

    fp = fopen(DATA_FILE, "wb");
    if (fp == NULL) {
        fprintf(stderr, "Error: could not open %s for writing.\n", DATA_FILE);
        return 1;
    }
    if (fwrite(&in, sizeof in, 1, fp) != 1) {
        fprintf(stderr, "Error: could not write employee record.\n");
        fclose(fp);
        return 1;
    }
    if (fclose(fp) != 0) {
        fprintf(stderr, "Error: could not close %s.\n", DATA_FILE);
        return 1;
    }

    fp = fopen(DATA_FILE, "rb");
    if (fp == NULL) {
        fprintf(stderr, "Error: could not open %s for reading.\n", DATA_FILE);
        return 1;
    }
    if (fread(&out, sizeof out, 1, fp) != 1) {
        fprintf(stderr, "Error: could not read employee record.\n");
        fclose(fp);
        return 1;
    }
    fclose(fp);

    printf("\n--- Employee data read from file ---\n");
    printf("Name: %s\n", out.name);
    printf("ID: %d\n", out.id);
    printf("Salary: %.2f\n", out.salary);

    return 0;
}
