/* Q32: Write a program to check if a number is a palindrome. */
#include <stdio.h>

int main(void)
{
    long long n, original, reversed = 0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    if (n < 0) {
        printf("Not palindrome\n");
        return 0;
    }

    original = n;
    do {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    } while (n != 0);

    if (reversed == original) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
