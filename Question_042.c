/* Q42: Write a program to check if a number is a perfect number. */
#include <stdio.h>

int main(void)
{
    long long n, d, sum;
    int perfect = 0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    if (n > 1) {
        sum = 1;
        for (d = 2; d <= n / d; ++d) {
            if (n % d == 0) {
                sum += d;
                if (d != n / d) {
                    sum += n / d;
                }
            }
        }
        perfect = (sum == n);
    }

    printf("%s\n", perfect ? "Perfect number" : "Not perfect number");
    return 0;
}
