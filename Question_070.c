/* Q70: Rotate an array to the right by k positions. */
#include <stdio.h>
#include <stdlib.h>

static void reverse_range(int *a, int lo, int hi)
{
    while (lo < hi) {
        int temp = a[lo];
        a[lo] = a[hi];
        a[hi] = temp;
        lo++;
        hi--;
    }
}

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

    int k;
    if (scanf("%d", &k) != 1) {
        free(a);
        return 0;
    }

    if (n > 0) {
        int shift = k % n;
        if (shift < 0) {
            shift += n;
        }
        reverse_range(a, 0, n - 1);
        reverse_range(a, 0, shift - 1);
        reverse_range(a, shift, n - 1);
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", a[i]);
    }
    putchar('\n');

    free(a);
    return 0;
}
