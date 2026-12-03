/* Q63: Merge two arrays. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n1;
    if (scanf("%d", &n1) != 1 || n1 < 0) {
        return 0;
    }

    int *a = NULL;
    if (n1 > 0) {
        a = malloc((size_t)n1 * sizeof *a);
        if (a == NULL) {
            return 0;
        }
    }
    for (int i = 0; i < n1; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    int n2;
    if (scanf("%d", &n2) != 1 || n2 < 0) {
        free(a);
        return 0;
    }
    int *b = NULL;
    if (n2 > 0) {
        b = malloc((size_t)n2 * sizeof *b);
        if (b == NULL) {
            free(a);
            return 0;
        }
    }
    for (int i = 0; i < n2; i++) {
        if (scanf("%d", &b[i]) != 1) {
            free(a);
            free(b);
            return 0;
        }
    }

    size_t n3 = (size_t)n1 + (size_t)n2;
    int *merged = NULL;
    if (n3 > 0) {
        merged = malloc(n3 * sizeof *merged);
        if (merged == NULL) {
            free(a);
            free(b);
            return 0;
        }
    }

    for (int i = 0; i < n1; i++) {
        merged[i] = a[i];
    }
    for (int i = 0; i < n2; i++) {
        merged[(size_t)n1 + (size_t)i] = b[i];
    }

    for (size_t i = 0; i < n3; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", merged[i]);
    }
    putchar('\n');

    free(a);
    free(b);
    free(merged);
    return 0;
}
