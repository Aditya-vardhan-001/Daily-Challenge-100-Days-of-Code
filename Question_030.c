/* Q30: Write a program to reverse a given number. */
#include <stdio.h>

int main(void)
{
    long long n, value, reversed = 0;
    int sign = 1;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    value = n;
    if (value < 0) {
        sign = -1;
        value = -value;
    }
    do {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    } while (value != 0);

    printf("%lld\n", (long long)sign * reversed);
    return 0;
}
