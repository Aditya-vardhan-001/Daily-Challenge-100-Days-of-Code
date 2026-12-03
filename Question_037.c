/* Q37: Write a program to find the LCM of two numbers. */
#include <stdio.h>

static long long magnitude(long long x)
{
    return x < 0 ? -x : x;
}

int main(void)
{
    long long x, y, a, b, gcd, rem;

    if (scanf("%lld %lld", &x, &y) != 2) {
        return 0;
    }

    a = magnitude(x);
    b = magnitude(y);
    x = a;
    y = b;
    while (y != 0) {
        rem = x % y;
        x = y;
        y = rem;
    }
    gcd = x;

    if (gcd == 0) {
        printf("0\n");
    } else {
        printf("%lld\n", (a / gcd) * b);
    }

    return 0;
}
