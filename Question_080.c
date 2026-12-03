/* Q80: Multiply two matrices. */
#include <stdio.h>
#include <stdlib.h>

static int *read_matrix(int rows, int cols)
{
    size_t count = (size_t)rows * (size_t)cols;
    int *m = NULL;
    if (count > 0) {
        m = malloc(count * sizeof *m);
        if (m == NULL) {
            return NULL;
        }
    }
    for (size_t i = 0; i < count; i++) {
        if (scanf("%d", &m[i]) != 1) {
            free(m);
            return NULL;
        }
    }
    return m;
}

int main(void)
{
    int r1, c1;
    if (scanf("%d%d", &r1, &c1) != 2 || r1 < 0 || c1 < 0) {
        return 0;
    }
    int *m1 = read_matrix(r1, c1);
    if (m1 == NULL && r1 > 0 && c1 > 0) {
        return 0;
    }

    int r2, c2;
    if (scanf("%d%d", &r2, &c2) != 2 || r2 < 0 || c2 < 0) {
        free(m1);
        return 0;
    }
    int *m2 = read_matrix(r2, c2);
    if (m2 == NULL && r2 > 0 && c2 > 0) {
        free(m1);
        return 0;
    }

    if (c1 != r2) {
        printf("multiplication not possible\n");
        free(m1);
        free(m2);
        return 0;
    }

    size_t count = (size_t)r1 * (size_t)c2;
    long long *product = NULL;
    if (count > 0) {
        product = calloc(count, sizeof *product);
        if (product == NULL) {
            free(m1);
            free(m2);
            return 0;
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int k = 0; k < c1; k++) {
            long long left = m1[(size_t)i * (size_t)c1 + (size_t)k];
            for (int j = 0; j < c2; j++) {
                long long right = m2[(size_t)k * (size_t)c2 + (size_t)j];
                product[(size_t)i * (size_t)c2 + (size_t)j] += left * right;
            }
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            if (j > 0) {
                putchar(' ');
            }
            printf("%lld", product[(size_t)i * (size_t)c2 + (size_t)j]);
        }
        putchar('\n');
    }

    free(m1);
    free(m2);
    free(product);
    return 0;
}
