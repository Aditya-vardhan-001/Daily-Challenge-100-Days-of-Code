/* Q64: Find the digit that occurs the most times in an integer number. */
#include <stdio.h>

int main(void)
{
    long long num;
    if (scanf("%lld", &num) != 1) {
        return 0;
    }

    /* Take the magnitude without overflowing on the most negative value. */
    unsigned long long magnitude;
    if (num < 0) {
        magnitude = (unsigned long long)(-(num + 1)) + 1ULL;
    } else {
        magnitude = (unsigned long long)num;
    }

    int freq[10] = {0};
    if (magnitude == 0) {
        freq[0] = 1;
    } else {
        while (magnitude > 0) {
            freq[magnitude % 10]++;
            magnitude /= 10;
        }
    }

    /* Strict comparison keeps the smallest digit on a tie. */
    int best = 0;
    for (int d = 1; d < 10; d++) {
        if (freq[d] > freq[best]) {
            best = d;
        }
    }

    printf("%d\n", best);
    return 0;
}
