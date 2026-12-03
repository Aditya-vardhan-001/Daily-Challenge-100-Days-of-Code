/* Q116: Indices of two distinct elements summing to target, or "-1 -1" if none. */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n, target;
    int nums[MAXN];

    printf("Enter the element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    printf("Enter the target:");
    scanf("%d", &target);

    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return 0;
            }
        }
    }

    printf("-1 -1\n");
    return 0;
}
