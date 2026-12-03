/* Q56: Read and print elements of a one-dimensional array. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i;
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
        printf("%s%d", i == 0 ? "" : " ", a[i]);
    }
    putchar('\n');

    free(a);
    return 0;
}
