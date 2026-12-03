/* Q111: First negative integer in every window of size k; print 0 when none, space separated. */
#include <stdio.h>

#define MAXN 2000

int main(void)
{
    int n, k;
    int arr[MAXN];

    printf("Enter the number of elements you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the subarray size:");
    if (scanf("%d", &k) != 1 || k <= 0 || k > n)
        return 0;

    printf("Enter the array:");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int windows = n - k + 1;
    for (int start = 0; start < windows; start++) {
        int first_negative = 0;
        for (int j = start; j < start + k; j++) {
            if (arr[j] < 0) {
                first_negative = arr[j];
                break;
            }
        }
        printf("%d%s", first_negative, (start == windows - 1) ? "" : " ");
    }
    printf("\n");
    return 0;
}
