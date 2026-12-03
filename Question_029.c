/* Q29: Write a program to calculate the factorial of a number. */
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long fact = 1;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (n < 0) {
        printf("Invalid input\n");
        return 0;
    }

    for (i = 2; i <= n; ++i) {
        fact *= (unsigned long long)i;
    }
    printf("%llu\n", fact);

    return 0;
}
