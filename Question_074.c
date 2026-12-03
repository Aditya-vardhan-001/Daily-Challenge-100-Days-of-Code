/* Q74: Find the transpose of a matrix. */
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

    for (size_t i = 0; i < count; i++) {
        if (scanf("%d", &m[i]) != 1) {
            free(m);
            return 0;
        }
    }

    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            if (i > 0) {
                putchar(' ');
            }
            printf("%d", m[(size_t)i * (size_t)cols + (size_t)j]);
        }
        putchar('\n');
    }

    free(m);
    return 0;
}
