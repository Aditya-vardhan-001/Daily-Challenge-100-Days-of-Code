/* Q101: First and last occurrence of a target in a sorted array; print "-1 -1" if absent. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n, target;
    int nums[MAXN];
    int first = -1, last = -1;

    printf("Enter the number of elements you want to enter in the array:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the Elements:");
    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    printf("Enter the Target:");
    scanf("%d", &target);

    /* Binary search for the leftmost and rightmost occurrence. */
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (nums[mid] < target) {
            lo = mid + 1;
        } else if (nums[mid] > target) {
            hi = mid - 1;
        } else {
            first = mid;
            hi = mid - 1;
        }
    }

    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (nums[mid] < target) {
            lo = mid + 1;
        } else if (nums[mid] > target) {
            hi = mid - 1;
        } else {
            last = mid;
            lo = mid + 1;
        }
    }

    printf("%d %d\n", first, last);
    return 0;
}
