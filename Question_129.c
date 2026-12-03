/* Q129: Read integers from numbers.txt and print their sum and average. */
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        fprintf(stderr, "Error in opening numbers.txt\n");
        return 1;
    }

    long long sum = 0;
    int count = 0, num;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);

    if (count == 0) {
        printf("No numbers found in numbers.txt\n");
        return 0;
    }

    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    return 0;
}
