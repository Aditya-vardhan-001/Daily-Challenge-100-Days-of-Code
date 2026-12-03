/* Q109: Maximum sum of any contiguous subarray of size k. */
#include <stdio.h>

#define MAXN 2000

int main(void)
{
    int n, k;
    int arr[MAXN];

    printf("enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("size of subarrays sum:");
    if (scanf("%d", &k) != 1 || k <= 0 || k > n)
        return 0;

    long long sum = 0;
    for (int i = 0; i < k; i++)
        sum += arr[i];

    long long best = sum;
    for (int i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (sum > best)
            best = sum;
    }

    printf("%lld\n", best);
    return 0;
}
