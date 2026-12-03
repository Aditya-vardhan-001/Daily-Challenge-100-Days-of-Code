/* Q44: Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + ... up to n terms. */
#include <stdio.h>

int main(void)
{
    long long n, i;
    double sum = 0.0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    for (i = 1; i <= n; ++i) {
        if (i == 1) {
            sum += 1.0;
        } else {
            sum += (double)(2 * i - 1) / (double)(2 * i);
        }
    }

    printf("Approximate sum: %.1f\n", sum);
    return 0;
}
