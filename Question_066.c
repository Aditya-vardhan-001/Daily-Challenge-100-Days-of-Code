/* Q66: Insert an element in a sorted array at the appropriate position. */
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

    int value;
    if (scanf("%d", &value) != 1) {
        free(a);
        return 0;
    }

    size_t n1 = (size_t)n + 1;
    int *result = malloc(n1 * sizeof *result);
    if (result == NULL) {
        free(a);
        return 0;
    }

    size_t pos = 0;
    while (pos < (size_t)n && a[pos] < value) {
        pos++;
    }

    for (size_t i = 0; i < pos; i++) {
        result[i] = a[i];
    }
    result[pos] = value;
    for (size_t i = pos; i < (size_t)n; i++) {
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
