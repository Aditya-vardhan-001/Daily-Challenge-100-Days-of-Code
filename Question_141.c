/* Q141: Define a Student structure with name, roll_no and marks, then read and print one student's data. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[30];
    int roll_no;
    int marks;
};

static void read_line(char *buf, size_t size)
{
    if (fgets(buf, (int)size, stdin) == NULL) {
        buf[0] = '\0';
        return;
    }
    buf[strcspn(buf, "\n")] = '\0';
}

static int read_int(const char *prompt)
{
    char buf[64];

    printf("%s", prompt);
    read_line(buf, sizeof buf);
    return atoi(buf);
}

int main(void)
{
    struct Student s;

    printf("Enter the name of student: ");
    read_line(s.name, sizeof s.name);

    s.roll_no = read_int("Enter the roll number: ");
    s.marks = read_int("Enter the marks: ");

    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);

    return 0;
}
