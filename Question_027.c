/* Q27: Write a program to print the sum of the first n odd numbers. */
#include <stdio.h>

int main(void)
{
    int n, i, odd = 1, sum = 0;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (n < 0) {
        n = 0;
    }

    for (i = 0; i < n; ++i) {
        sum += odd;
        odd += 2;
    }
    printf("%d\n", sum);

    return 0;
}
