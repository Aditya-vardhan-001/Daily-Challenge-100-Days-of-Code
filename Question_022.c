/* Q22: Write a program to find profit or loss percentage given cost price and selling price. */
#include <stdio.h>

int main(void)
{
    double cost, selling;

    if (scanf("%lf %lf", &cost, &selling) != 2) {
        return 0;
    }
    if (cost <= 0.0) {
        printf("Invalid cost price\n");
        return 0;
    }

    if (selling > cost) {
        printf("Profit %g%%\n", (selling - cost) / cost * 100.0);
    } else if (selling < cost) {
        printf("Loss %g%%\n", (cost - selling) / cost * 100.0);
    } else {
        printf("No Profit No Loss\n");
    }

    return 0;
}
