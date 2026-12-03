/* Q146: Create an Employee structure with a nested Date structure for the joining date and print the details. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[30];
    int id;
    struct Date joining_date;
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
    struct Employee e;
    char buf[64];

    printf("Enter employee name: ");
    read_line(e.name, sizeof e.name);

    e.id = read_int("Enter employee id: ");

    printf("Enter joining date (dd mm yyyy): ");
    read_line(buf, sizeof buf);
    if (sscanf(buf, "%d %d %d",
               &e.joining_date.day,
               &e.joining_date.month,
               &e.joining_date.year) != 3) {
        e.joining_date.day = 0;
        e.joining_date.month = 0;
        e.joining_date.year = 0;
    }

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name, e.id,
           e.joining_date.day, e.joining_date.month, e.joining_date.year);

    return 0;
}
