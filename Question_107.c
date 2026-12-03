/* Q107: Previous greater element to the left for every element, comma separated (brute force). */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n;
    int arr[MAXN];

    printf("Enter the element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        int prev = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prev = arr[j];
                break;
            }
        }
        if (i > 0)
            printf(", ");
        printf("%d", prev);
    }
    printf("\n");
    return 0;
}
