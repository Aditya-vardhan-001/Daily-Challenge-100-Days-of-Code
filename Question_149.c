/* Q149: Use malloc() to allocate structure memory dynamically and print the details. */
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
    struct Student *s = malloc(sizeof *s);

    if (s == NULL) {
        fprintf(stderr, "Error: memory allocation failed.\n");
        return 1;
    }

    printf("Enter name: ");
    read_line(s->name, sizeof s->name);
    s->roll_no = read_int("Enter roll number: ");
    s->marks = read_int("Enter marks: ");

    printf("Name: %s | Roll: %d | Marks: %d\n", s->name, s->roll_no, s->marks);

    free(s);
    s = NULL;

    return 0;
}
