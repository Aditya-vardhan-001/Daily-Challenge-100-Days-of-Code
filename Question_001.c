/* Q1: Write a program to input two numbers and display their sum. */
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Sum = %d\n", a + b);
    return 0;
}
