/* Q76: Check if a matrix is symmetric. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int rows, cols;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0) {
        return 0;
    }

    if (rows != cols) {
        printf("False\n");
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

    int symmetric = 1;
    for (int i = 0; i < rows && symmetric; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[(size_t)i * (size_t)cols + (size_t)j] !=
                a[(size_t)j * (size_t)cols + (size_t)i]) {
                symmetric = 0;
                break;
            }
        }
    }

    printf(symmetric ? "True\n" : "False\n");
    free(a);
    return 0;
}
