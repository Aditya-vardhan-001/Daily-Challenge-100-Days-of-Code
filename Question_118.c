/* Q118: Find the one number missing from the set {0,1,...,n} in an array of size n. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n;
    int nums[MAXN];

    printf("Enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAXN)
        return 0;

    printf("Enter the elements of an array:");
    int sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        sum += nums[i];
    }

    /* Sum of 0..n is n*(n+1)/2, so the missing value is the difference. */
    int missing = n * (n + 1) / 2 - sum;

    printf("%d\n", missing);
    return 0;
}
