/* Q7: Write a program to swap two numbers without using a third variable. */
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input\n");
        return 1;
    }

    /* XOR swap: no temporary variable and no risk of integer overflow. */
    a ^= b;
    b ^= a;
    a ^= b;

    printf("After swap: %d %d\n", a, b);
    return 0;
}
