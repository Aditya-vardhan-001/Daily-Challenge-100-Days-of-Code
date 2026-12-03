/* Q69: Find the second largest element in an array. */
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

    int second = 0;
    int have_second = 0;
    if (n >= 2) {
        int first = a[0];
        for (int i = 1; i < n; i++) {
            if (a[i] > first) {
                second = first;
                have_second = 1;
                first = a[i];
            } else if (a[i] < first && (!have_second || a[i] > second)) {
                second = a[i];
                have_second = 1;
            }
        }
    }

    if (have_second) {
        printf("%d\n", second);
    } else {
        printf("-1\n");
    }

    free(a);
    return 0;
}
