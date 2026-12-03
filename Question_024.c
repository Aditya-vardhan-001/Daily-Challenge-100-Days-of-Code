/* Q24: Write a program to calculate an electricity bill based on units consumed. */
#include <stdio.h>

int main(void)
{
    double units, bill;

    if (scanf("%lf", &units) != 1) {
        return 0;
    }
    if (units < 0.0) {
        printf("Invalid units\n");
        return 0;
    }

    if (units <= 50.0) {
        bill = units * 5.0;
    } else if (units <= 150.0) {
        bill = units * 6.33;
    } else {
        bill = units * 8.8;
    }

    printf("Bill: \xe2\x82\xb9%.0f\n", bill);
    return 0;
}
