/* Q57: Find the sum of array elements. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i;
    int *a;
    long long sum = 0;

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
        sum += a[i];
    }
    printf("%lld\n", sum);

    free(a);
    return 0;
}
