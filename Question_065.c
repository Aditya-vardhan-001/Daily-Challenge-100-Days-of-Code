/* Q65: Search in a sorted array using binary search. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }

    int *a = NULL;
    if (n > 0) {
        a = malloc((size_t)n * sizeof *a);
        if (a == NULL) {
            return 0;
        }
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        free(a);
        return 0;
    }

    int left = 0;
    int right = n - 1;
    int found = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == target) {
            found = mid;
            break;
        }
        if (a[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found >= 0) {
        printf("Found at index %d\n", found);
    } else {
        printf("-1\n");
    }

    free(a);
    return 0;
}
