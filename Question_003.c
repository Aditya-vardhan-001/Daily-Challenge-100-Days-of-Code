/* Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth. */
#include <stdio.h>

int main(void)
{
    long long length, breadth;

    printf("Enter the length and breadth: ");
    if (scanf("%lld %lld", &length, &breadth) != 2) {
        printf("Invalid input\n");
        return 1;
    }
    if (length < 0 || breadth < 0) {
        printf("Length and breadth must be non-negative\n");
        return 1;
    }

    printf("Area=%lld\n", length * breadth);
    printf("Perimeter=%lld\n", 2 * (length + breadth));
    return 0;
}
