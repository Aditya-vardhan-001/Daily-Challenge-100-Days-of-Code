/* Q9: Write a program to calculate simple and compound interest for given principal, rate, and time. */
#include <stdio.h>
#include <math.h>

int main(void)
{
    double principal, rate, time, simple, compound;

    printf("Enter the principal amount: ");
    if (scanf("%lf", &principal) != 1 || principal < 0.0) {
        printf("Invalid principal\n");
        return 1;
    }
    printf("Enter the rate of interest: ");
    if (scanf("%lf", &rate) != 1 || rate < 0.0) {
        printf("Invalid rate\n");
        return 1;
    }
    printf("Enter the time: ");
    if (scanf("%lf", &time) != 1 || time < 0.0) {
        printf("Invalid time\n");
        return 1;
    }

    simple = principal * rate * time / 100.0;
    compound = principal * (pow(1.0 + rate / 100.0, time) - 1.0);

    printf("Simple Interest=%g, Compound Interest=%g\n", simple, compound);
    return 0;
}
