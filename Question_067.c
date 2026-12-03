/* Q67: Insert an element in an array at a given position. */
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

    int pos;
    int value;
    if (scanf("%d%d", &pos, &value) != 2) {
        free(a);
        return 0;
    }

    if (pos < 0) {
        pos = 0;
    }
    if (pos > n) {
        pos = n;
    }

    size_t n1 = (size_t)n + 1;
    int *result = malloc(n1 * sizeof *result);
    if (result == NULL) {
        free(a);
        return 0;
    }

    for (int i = 0; i < pos; i++) {
        result[i] = a[i];
    }
    result[pos] = value;
    for (int i = pos; i < n; i++) {
        result[i + 1] = a[i];
    }

    for (size_t i = 0; i < n1; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", result[i]);
    }
    putchar('\n');

    free(a);
    free(result);
    return 0;
}
