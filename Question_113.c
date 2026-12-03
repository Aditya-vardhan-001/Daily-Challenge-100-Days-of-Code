/* Q113: kth smallest element in an array. */
#include <stdio.h>

#define MAXN 2000

int main(void)
{
    int n, k;
    int arr[MAXN];

    printf("Enter the element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the kth smallest element:");
    if (scanf("%d", &k) != 1 || k <= 0 || k > n)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    /* Partial selection: after k passes the first k elements are the k smallest, sorted. */
    for (int i = 0; i < k; i++) {
        int min_index = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min_index])
                min_index = j;
        int tmp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = tmp;
    }

    printf("%d\n", arr[k - 1]);
    return 0;
}
