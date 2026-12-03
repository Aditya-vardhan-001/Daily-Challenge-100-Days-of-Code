/* Q150: Use a pointer to a structure to modify and display data with the -> operator. */
#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int roll;
    int marks;
};

int main(void)
{
    struct Student s;
    struct Student *ptr = &s;

    printf("Enter name roll marks: ");
    if (scanf("%29s %d %d", ptr->name, &ptr->roll, &ptr->marks) != 3) {
        fprintf(stderr, "Error: expected name, roll number and marks.\n");
        return 1;
    }

    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n",
           ptr->name, ptr->roll, ptr->marks);

    return 0;
}
