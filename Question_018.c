/* Q18: Write a program to assign grades based on a percentage input. */
#include <stdio.h>

int main(void)
{
    double percentage;

    printf("Enter the percentage: ");
    if (scanf("%lf", &percentage) != 1 || percentage < 0.0 || percentage > 100.0) {
        printf("Invalid percentage\n");
        return 1;
    }

    if (percentage > 90.0)
        printf("Grade A\n");
    else if (percentage > 80.0)
        printf("Grade B\n");
    else if (percentage > 70.0)
        printf("Grade C\n");
    else if (percentage > 60.0)
        printf("Grade D\n");
    else if (percentage > 50.0)
        printf("Grade E\n");
    else
        printf("Grade F\n");

    return 0;
}
