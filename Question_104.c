/* Q104: Pivot integer x where 1+2+...+x equals x+(x+1)+...+n. */
#include <stdio.h>

int main(void)
{
    long long n;

    printf("Enter the Integer :");
    if (scanf("%lld", &n) != 1 || n < 1)
        return 0;

    long long total = n * (n + 1) / 2;
    long long pivot = -1;

    for (long long x = 1; x <= n; x++) {
        long long left = x * (x + 1) / 2;          /* 1..x */
        long long right = total - (x - 1) * x / 2; /* x..n */
        if (left == right) {
            pivot = x;
            break;
        }
        if (left > right)
            break; /* sums only diverge from here on */
    }

    printf("%lld\n", pivot);
    return 0;
}
