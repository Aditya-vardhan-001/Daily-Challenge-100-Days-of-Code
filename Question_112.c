/* Q112: Maximum contiguous subarray sum (Kadane). Handles all-negative arrays. */
#include <stdio.h>

#define MAXN 2000

int main(void)
{
    int n;
    int arr[MAXN];

    printf("Enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the elements of an array:");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    long long best = arr[0];
    long long current = arr[0];
    for (int i = 1; i < n; i++) {
        /* Either extend the running subarray or start fresh at arr[i]. */
        current = (current + arr[i] > arr[i]) ? current + arr[i] : arr[i];
        if (current > best)
            best = current;
    }

    printf("%lld\n", best);
    return 0;
}
