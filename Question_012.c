/* Q12: Write a program to input an integer and check whether it is positive, negative or zero using nested if-else. */
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter the integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (n > 0) {
        printf("Positive\n");
    } else {
        if (n == 0)
            printf("Zero\n");
        else
            printf("Negative\n");
    }

    return 0;
}
