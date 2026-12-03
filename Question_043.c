/* Q43: Write a program to check if a number is a strong number. */
#include <stdio.h>

int main(void)
{
    static const long long factorial[10] = {
        1LL, 1LL, 2LL, 6LL, 24LL, 120LL, 720LL, 5040LL, 40320LL, 362880LL
    };
    long long n, sum = 0;
    unsigned long long magnitude, temp;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    magnitude = n < 0 ? (unsigned long long)(-(n + 1)) + 1ULL
                      : (unsigned long long)n;
    temp = magnitude;
    do {
        sum += factorial[temp % 10];
        temp /= 10;
    } while (temp != 0);

    printf("%s\n", sum == n ? "Strong number" : "Not strong number");
    return 0;
}
