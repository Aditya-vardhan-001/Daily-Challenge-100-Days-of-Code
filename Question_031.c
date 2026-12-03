/* Q31: Write a program to take a number as input and print its equivalent binary representation. */
#include <stdio.h>

int main(void)
{
    long long n;
    unsigned long long value;
    char bits[65];
    int pos = 0;

    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    value = (n > 0) ? (unsigned long long)n : (unsigned long long)(-(n + 1)) + 1ULL;
    while (value > 0) {
        bits[pos++] = (char)('0' + (int)(value & 1ULL));
        value >>= 1;
    }
    while (pos > 0) {
        putchar(bits[--pos]);
    }
    putchar('\n');

    return 0;
}
