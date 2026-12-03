/* Q144: Write a function that accepts a structure as parameter and prints its members. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[30];
    int roll_no;
    float marks;
};

static void print_student(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %g\n", s.name, s.roll_no, s.marks);
}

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
    struct Student s;
    char buf[64];

    printf("Enter name: ");
    read_line(s.name, sizeof s.name);

    printf("Enter roll number: ");
    read_line(buf, sizeof buf);
    s.roll_no = atoi(buf);

    printf("Enter marks: ");
    read_line(buf, sizeof buf);
    s.marks = (float)atof(buf);

    print_student(s);

    return 0;
}
