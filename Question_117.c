/* Q117: Merge two sorted arrays into one sorted array and print it. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int m, n;
    int a[MAXN], b[MAXN], merged[2 * MAXN];

    printf("Enter the number of element you want to enter in first array:");
    if (scanf("%d", &m) != 1 || m < 0 || m > MAXN)
        return 0;
    printf("Enter the number of element you want to enter in second array:");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAXN)
        return 0;

    printf("Enter the elements of a 1st array:");
    for (int i = 0; i < m; i++)
        scanf("%d", &a[i]);

    printf("Enter the elements of a 2nd array:");
    for (int i = 0; i < n; i++)
        scanf("%d", &b[i]);

    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j])
            merged[k++] = a[i++];
        else
            merged[k++] = b[j++];
    }
    while (i < m)
        merged[k++] = a[i++];
    while (j < n)
        merged[k++] = b[j++];

    for (int x = 0; x < k; x++)
        printf("%d%s", merged[x], (x == k - 1) ? "" : " ");
    printf("\n");
    return 0;
}
