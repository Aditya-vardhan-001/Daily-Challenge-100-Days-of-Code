/* Q8: Write a program to find and display the sum of the first n natural numbers. */
#include <stdio.h>

int main(void)
{
    long long n, sum = 0;

    printf("Enter n: ");
    if (scanf("%lld", &n) != 1 || n < 1) {
        printf("Invalid input: n must be a positive integer\n");
        return 1;
    }

    for (long long i = 1; i <= n; ++i)
        sum += i;

    printf("Sum=%lld\n", sum);
    return 0;
}
