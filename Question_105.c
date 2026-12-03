/* Q105: Majority element (appears more than floor(n/2) times), or -1 if none. */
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

    /* Boyer-Moore vote, then verify the candidate. */
    int candidate = arr[0], votes = 1;
    for (int i = 1; i < n; i++) {
        if (votes == 0) {
            candidate = arr[i];
            votes = 1;
        } else if (arr[i] == candidate) {
            votes++;
        } else {
            votes--;
        }
    }

    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == candidate)
            count++;

    if (count > n / 2)
        printf("%d\n", candidate);
    else
        printf("-1\n");

    return 0;
}
