/* Q73: Find the sum of each row of a matrix and store it in an array. */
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

    long long *row_sums = NULL;
    if (rows > 0) {
        row_sums = calloc((size_t)rows, sizeof *row_sums);
        if (row_sums == NULL) {
            free(m);
            return 0;
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int value;
            if (scanf("%d", &value) != 1) {
                free(m);
                free(row_sums);
                return 0;
            }
            row_sums[i] += value;
        }
    }

    for (int i = 0; i < rows; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%lld", row_sums[i]);
    }
    putchar('\n');

    free(m);
    free(row_sums);
    return 0;
}
