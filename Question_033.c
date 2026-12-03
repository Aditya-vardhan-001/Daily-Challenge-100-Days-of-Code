/* Q33: Write a program to check if a number is an Armstrong number. */
#include <stdio.h>

int main(void)
{
    long long n, original, sum = 0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    if (n < 0) {
        printf("Not Armstrong\n");
        return 0;
    }

    original = n;
    do {
        int digit = (int)(n % 10);
        sum += (long long)digit * digit * digit;
        n /= 10;
    } while (n != 0);

    if (sum == original) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }

    return 0;
}
