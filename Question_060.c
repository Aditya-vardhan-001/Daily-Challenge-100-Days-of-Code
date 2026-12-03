/* Q60: Count positive, negative, and zero elements in an array. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i, positive = 0, negative = 0, zero = 0;
    int *a;

    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }

    a = NULL;
    if (n > 0) {
        a = malloc((size_t)n * sizeof *a);
        if (a == NULL) {
            return 0;
        }
    }

    for (i = 0; i < n; ++i) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    for (i = 0; i < n; ++i) {
        if (a[i] > 0) {
            ++positive;
        } else if (a[i] < 0) {
            ++negative;
        } else {
            ++zero;
        }
    }

    printf("Positive=%d, Negative=%d, Zero=%d\n", positive, negative, zero);
    free(a);
    return 0;
}
