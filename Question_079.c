/* Q79: Perform diagonal traversal of a matrix. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int rows, cols;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0) {
        return 0;
    }

    size_t count = (size_t)rows * (size_t)cols;
    int *a = NULL;
    if (count > 0) {
        a = malloc(count * sizeof *a);
        if (a == NULL) {
            return 0;
        }
    }
    for (size_t i = 0; i < count; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    int printed = 0;
    for (int diag = 0; diag <= rows + cols - 2; diag++) {
        if (diag % 2 == 0) {
            int hi = diag < rows - 1 ? diag : rows - 1;
            int lo = diag - (cols - 1);
            if (lo < 0) {
                lo = 0;
            }
            for (int i = hi; i >= lo; i--) {
                printf(printed++ ? " %d" : "%d",
                       a[(size_t)i * (size_t)cols + (size_t)(diag - i)]);
            }
        } else {
            int lo = diag - (cols - 1);
            if (lo < 0) {
                lo = 0;
            }
            int hi = diag < rows - 1 ? diag : rows - 1;
            for (int i = lo; i <= hi; i++) {
                printf(printed++ ? " %d" : "%d",
                       a[(size_t)i * (size_t)cols + (size_t)(diag - i)]);
            }
        }
    }
    putchar('\n');

    free(a);
    return 0;
}
