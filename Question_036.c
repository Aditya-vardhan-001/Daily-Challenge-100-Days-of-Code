/* Q36: Write a program to find the HCF (GCD) of two numbers. */
#include <stdio.h>

static long long magnitude(long long x)
{
    return x < 0 ? -x : x;
}

int main(void)
{
    long long a, b, rem;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }

    a = magnitude(a);
    b = magnitude(b);
    while (b != 0) {
        rem = a % b;
        a = b;
        b = rem;
    }
    printf("%lld\n", a);

    return 0;
}
