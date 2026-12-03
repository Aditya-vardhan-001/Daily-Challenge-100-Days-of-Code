/* Q61: Search for an element in an array using linear search. */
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

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            index = i;
            break;
        }
    }

    if (index >= 0) {
        printf("Found at index %d\n", index);
    } else {
        printf("-1\n");
    }

    free(a);
    return 0;
}
