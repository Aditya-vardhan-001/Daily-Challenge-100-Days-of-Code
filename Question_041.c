/* Q41: Write a program to swap the first and last digit of a number. */
#include <stdio.h>

int main(void)
{
    long long n;
    unsigned long long magnitude, divisor = 1, temp;
    unsigned long long first, last, middle, swapped;
    int negative;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    negative = n < 0;
    magnitude = negative ? (unsigned long long)(-(n + 1)) + 1ULL
                         : (unsigned long long)n;

    temp = magnitude;
    while (temp >= 10) {
        temp /= 10;
        divisor *= 10;
    }

    first = magnitude / divisor;
    last = magnitude % 10;
    middle = (magnitude % divisor) / 10;
    swapped = divisor == 1 ? magnitude : last * divisor + middle * 10 + first;

    if (negative && swapped != 0) {
        putchar('-');
    }
    printf("%llu\n", swapped);

    return 0;
}
