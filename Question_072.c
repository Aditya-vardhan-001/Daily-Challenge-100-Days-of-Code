/* Q72: Find the sum of all elements in a matrix. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int rows, cols;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0) {
        return 0;
    }

    size_t count = (size_t)rows * (size_t)cols;
    int *m = NULL;
    if (count > 0) {
        m = malloc(count * sizeof *m);
        if (m == NULL) {
            return 0;
        }
    }

    long long sum = 0;
    for (size_t i = 0; i < count; i++) {
        int value;
        if (scanf("%d", &value) != 1) {
            free(m);
            return 0;
        }
        sum += value;
    }

    printf("%lld\n", sum);
    free(m);
    return 0;
}
