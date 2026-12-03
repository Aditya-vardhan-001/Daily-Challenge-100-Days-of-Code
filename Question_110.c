/* Q110: Maximum element of every window of size k, printed space separated. */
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

    /* Monotonic deque storing indices, values decreasing from front to back. */
    int deque[MAXN];
    int head = 0, tail = 0; /* [head, tail) */

    for (int i = 0; i < n; i++) {
        if (head < tail && deque[head] <= i - k)
            head++;

        while (head < tail && arr[deque[tail - 1]] <= arr[i])
            tail--;

        deque[tail++] = i;

        if (i >= k - 1)
            printf("%d%s", arr[deque[head]], (i == n - 1) ? "" : " ");
    }
    printf("\n");
    return 0;
}
