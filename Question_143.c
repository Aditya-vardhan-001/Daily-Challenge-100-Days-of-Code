/* Q143: Find and print the student with the highest marks. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_STUDENTS 3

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
    int best = 0;

    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("Details of student %d\n", i + 1);
        printf("Enter the name: ");
        read_line(s[i].name, sizeof s[i].name);
        s[i].roll_no = read_int("Enter the roll number: ");
        s[i].marks = read_int("Enter the marks: ");
    }

    for (i = 1; i < NUM_STUDENTS; i++) {
        if (s[i].marks > s[best].marks) {
            best = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", s[best].name, s[best].marks);

    return 0;
}
