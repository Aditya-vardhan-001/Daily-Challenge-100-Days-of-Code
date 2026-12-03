/* Q102: Index of the ceil of x in a sorted array (first element >= x), or -1 if none. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n, x;
    int arr[MAXN];
    int ans = -1;

    printf("Enter the number of Element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter the target:");
    scanf("%d", &x);

    /* Lower bound: first index whose value is >= x. */
    int lo = 0, hi = n;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] < x)
            lo = mid + 1;
        else
            hi = mid;
    }
    if (lo < n)
        ans = lo;

    printf("%d\n", ans);
    return 0;
}
