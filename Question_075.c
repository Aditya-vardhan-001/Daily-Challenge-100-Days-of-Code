/* Q75: Add two matrices. */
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

    if (r1 != r2 || c1 != c2) {
        printf("sum not possible\n");
        free(m1);
        free(m2);
        return 0;
    }

    size_t count = (size_t)r1 * (size_t)c1;
    long long *sum = NULL;
    if (count > 0) {
        sum = malloc(count * sizeof *sum);
        if (sum == NULL) {
            free(m1);
            free(m2);
            return 0;
        }
    }

    for (size_t i = 0; i < count; i++) {
        sum[i] = (long long)m1[i] + (long long)m2[i];
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (j > 0) {
                putchar(' ');
            }
            printf("%lld", sum[(size_t)i * (size_t)c1 + (size_t)j]);
        }
        putchar('\n');
    }

    free(m1);
    free(m2);
    free(sum);
    return 0;
}
