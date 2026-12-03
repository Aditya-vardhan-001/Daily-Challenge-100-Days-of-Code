/* Q148: Take two structures as input and check whether they are identical. */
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

static void read_student(struct Student *s, int number)
{
    printf("Student %d\n", number);
    printf("Enter name: ");
    read_line(s->name, sizeof s->name);
    s->roll_no = read_int("Enter roll number: ");
    s->marks = read_int("Enter marks: ");
}

static int students_equal(const struct Student *a, const struct Student *b)
{
    return strcmp(a->name, b->name) == 0 &&
           a->roll_no == b->roll_no &&
           a->marks == b->marks;
}

int main(void)
{
    struct Student s[2];

    read_student(&s[0], 1);
    read_student(&s[1], 2);

    if (students_equal(&s[0], &s[1])) {
        printf("Same\n");
    } else {
        printf("Not Same\n");
    }

    return 0;
}
