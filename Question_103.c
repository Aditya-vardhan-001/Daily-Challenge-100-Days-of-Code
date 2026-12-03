/* Q103: Leftmost pivot index where the sum of the left part equals the sum of the right part. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n;
    int nums[MAXN];
    long long total = 0, left = 0;
    int pivot = -1;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        total += nums[i];
    }

    for (int i = 0; i < n; i++) {
        /* left == total - left - nums[i]  <=>  pivot found */
        if (left == total - left - nums[i]) {
            pivot = i;
            break;
        }
        left += nums[i];
    }

    printf("%d\n", pivot);
    return 0;
}
