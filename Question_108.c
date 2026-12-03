/* Q108: Product of all elements except self, printed as [a,b,c]. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n;
    int arr[MAXN];
    int ans[MAXN];

    printf("Enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    /* ans[i] = (product of elements left of i) * (product of elements right of i) */
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        ans[i] = prefix;
        prefix *= arr[i];
    }

    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= arr[i];
    }

    printf("[");
    for (int i = 0; i < n; i++) {
        if (i > 0)
            printf(",");
        printf("%d", ans[i]);
    }
    printf("]\n");
    return 0;
}
