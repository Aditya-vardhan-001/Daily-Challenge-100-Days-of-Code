/* Q136: Use an enum for ADD, SUBTRACT, and MULTIPLY and compute with switch. */
#include <stdio.h>
#include <string.h>

enum Choice { ADD, SUBTRACT, MULTIPLY };

int main(void)
{
    char operation[32];
    int a, b;
    enum Choice choice;

    printf("Enter the operation you want to perform:");
    if (scanf("%31s", operation) != 1)
        return 1;
    printf("Enter two integers:");
    if (scanf("%d %d", &a, &b) != 2)
        return 1;

    if (strcmp(operation, "ADD") == 0)
        choice = ADD;
    else if (strcmp(operation, "SUBTRACT") == 0)
        choice = SUBTRACT;
    else if (strcmp(operation, "MULTIPLY") == 0)
        choice = MULTIPLY;
    else {
        printf("Invalid input\n");
        return 1;
    }

    switch (choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }
    return 0;
}
