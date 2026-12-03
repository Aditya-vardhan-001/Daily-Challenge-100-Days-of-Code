/* Q28: Write a program to print the product of even numbers from 1 to n. */
#include <stdio.h>

int main(void)
{
    int n, i;
    long long product = 1;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (i = 2; i <= n; i += 2) {
        product *= i;
    }
    printf("%lld\n", product);

    return 0;
}
