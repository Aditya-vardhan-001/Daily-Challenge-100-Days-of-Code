/* Q77: Check if the elements on the diagonal of a matrix are distinct. */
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

    int diagonal = rows < cols ? rows : cols;
    int distinct = 1;
    for (int i = 0; i < diagonal && distinct; i++) {
        int di = a[(size_t)i * (size_t)cols + (size_t)i];
        for (int j = i + 1; j < diagonal; j++) {
            int dj = a[(size_t)j * (size_t)cols + (size_t)j];
            if (di == dj) {
                distinct = 0;
                break;
            }
        }
    }

    printf(distinct ? "True\n" : "False\n");
    free(a);
    return 0;
}
