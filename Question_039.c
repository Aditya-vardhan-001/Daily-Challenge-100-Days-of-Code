/* Q39: Write a program to find the product of odd digits of a number. */
#include <stdio.h>

int main(void)
{
    long long n, product = 1;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    if (n < 0) {
        n = -n;
    }

    do {
        int digit = (int)(n % 10);
        if (digit % 2 != 0) {
            product *= digit;
        }
        n /= 10;
    } while (n != 0);

    printf("%lld\n", product);
    return 0;
}
