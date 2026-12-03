/* Q58: Find the maximum and minimum element in an array. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i, min, max;
    int *a;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    a = malloc((size_t)n * sizeof *a);
    if (a == NULL) {
        return 0;
    }

    for (i = 0; i < n; ++i) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    min = max = a[0];
    for (i = 1; i < n; ++i) {
        if (a[i] < min) {
            min = a[i];
        }
        if (a[i] > max) {
            max = a[i];
        }
    }

    printf("Max=%d, Min=%d\n", max, min);
    free(a);
    return 0;
}
