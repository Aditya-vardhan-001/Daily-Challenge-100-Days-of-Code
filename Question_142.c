/* Q142: Store details of 5 students in an array of structures and print all. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_STUDENTS 5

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
    struct Student s[NUM_STUDENTS];
    int i;

    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("Details of student %d\n", i + 1);
        printf("Enter the name: ");
        read_line(s[i].name, sizeof s[i].name);
        s[i].roll_no = read_int("Enter the roll number: ");
        s[i].marks = read_int("Enter the marks: ");
        printf("\n");
    }

    printf("%-20s %-10s %s\n", "Name", "Roll No", "Marks");
    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("%-20s %-10d %d\n", s[i].name, s[i].roll_no, s[i].marks);
    }

    return 0;
}
