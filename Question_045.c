/* Q45: Write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms. */
#include <stdio.h>

int main(void)
{
    long long n, i;
    double sum = 0.0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    for (i = 1; i <= n; ++i) {
        sum += (double)(2 * i) / (double)(4 * i - 1);
    }

    printf("Approximate sum: %.2f\n", sum);
    return 0;
}
