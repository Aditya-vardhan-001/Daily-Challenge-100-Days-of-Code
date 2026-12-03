/* Q34: Write a program to check if a number is prime. */
#include <stdio.h>

int main(void)
{
    long long n, i;
    int is_prime = 1;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    if (n < 2) {
        is_prime = 0;
    } else {
        for (i = 2; i <= n / i; ++i) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    printf("%s\n", is_prime ? "Prime" : "Not prime");
    return 0;
}
