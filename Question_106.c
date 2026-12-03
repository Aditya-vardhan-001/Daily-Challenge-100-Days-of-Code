/* Q106: Next greater element to the right for every element, printed comma separated (brute force). */
#include <stdio.h>

#define MAXN 1000

int main(void)
{
    int n;
    int arr[MAXN];

    printf("Enter the number of element you want to enter:");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN)
        return 0;

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        int next = -1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                next = arr[j];
                break;
            }
        }
        if (i > 0)
            printf(", ");
        printf("%d", next);
    }
    printf("\n");
    return 0;
}
