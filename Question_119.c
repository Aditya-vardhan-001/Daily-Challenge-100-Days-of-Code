/* Q119: Find the single repeated element in an array (prints "no repeating number" if none). */
#include <stdio.h>
#include <stdlib.h>

#define MAXN 1000

int main(void)
{
    int n;
    int nums[MAXN];

    printf("Enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the elements of an array:");
    int min = 0, max = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        if (i == 0 || nums[i] < min)
            min = nums[i];
        if (i == 0 || nums[i] > max)
            max = nums[i];
    }

    long long range = (long long)max - min + 1;
    int repeated = -1;

    if (range > 0 && range <= 1000000) {
        unsigned char *seen = calloc((size_t)range, sizeof *seen);
        if (seen != NULL) {
            for (int i = 0; i < n; i++) {
                int idx = nums[i] - min;
                if (seen[idx]) {
                    repeated = nums[i];
                    break;
                }
                seen[idx] = 1;
            }
            free(seen);
        }
    }

    if (repeated != -1)
        printf("%d\n", repeated);
    else
        printf("no repeating number\n");

    return 0;
}
