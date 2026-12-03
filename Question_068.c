/* Q68: Delete an element from an array. */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }

    int *a = NULL;
    if (n > 0) {
        a = malloc((size_t)n * sizeof *a);
        if (a == NULL) {
            return 0;
        }
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 0;
        }
    }

    int pos;
    if (scanf("%d", &pos) != 1) {
        free(a);
        return 0;
    }

    if (pos < 0 || pos >= n) {
        printf("Invalid index!\n");
        free(a);
        return 0;
    }

    for (int i = pos; i < n - 1; i++) {
        a[i] = a[i + 1];
    }

    for (int i = 0; i < n - 1; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", a[i]);
    }
    putchar('\n');

    free(a);
    return 0;
}
