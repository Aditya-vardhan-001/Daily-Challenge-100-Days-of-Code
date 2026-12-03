/* Q55: Write a program to print all the prime numbers from 1 to n. */
#include <stdio.h>

static int is_prime(long long x)
{
    long long d;

    if (x < 2) {
        return 0;
    }
    if (x % 2 == 0) {
        return x == 2;
    }
    for (d = 3; d <= x / d; d += 2) {
        if (x % d == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    long long n, x;
    int first = 1;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    for (x = 2; x <= n; ++x) {
        if (is_prime(x)) {
            printf("%s%lld", first ? "" : " ", x);
            first = 0;
        }
    }
    putchar('\n');

    return 0;
}
