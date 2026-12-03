/* Q78: Find the sum of main diagonal elements for a square matrix. */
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
    long long sum = 0;
    for (int i = 0; i < diagonal; i++) {
        sum += a[(size_t)i * (size_t)cols + (size_t)i];
    }

    printf("%lld\n", sum);
    free(a);
    return 0;
}
