/* Q145: Return a structure containing the top student's details from a function. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_STUDENTS 3

struct Student {
    char name[30];
    int roll_no;
    int marks;
};

static struct Student get_topper(const struct Student s[], int n)
{
    struct Student top = s[0];
    int i;

    for (i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i];
        }
    }
    return top;
}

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
    struct Student top;
    int i;

    for (i = 0; i < NUM_STUDENTS; i++) {
        printf("Enter details of student %d\n", i + 1);
        printf("Enter name: ");
        read_line(s[i].name, sizeof s[i].name);
        s[i].roll_no = read_int("Enter roll number: ");
        s[i].marks = read_int("Enter marks: ");
    }

    top = get_topper(s, NUM_STUDENTS);

    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           top.name, top.roll_no, top.marks);

    return 0;
}
