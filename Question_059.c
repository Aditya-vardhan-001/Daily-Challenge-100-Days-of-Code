/* Q59: Count even and odd numbers in an array. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i, value, even = 0, odd = 0;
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
        value = a[i];
        if (value % 2 == 0) {
            ++even;
        } else {
            ++odd;
        }
    }

    printf("Even=%d, Odd=%d\n", even, odd);
    free(a);
    return 0;
}
