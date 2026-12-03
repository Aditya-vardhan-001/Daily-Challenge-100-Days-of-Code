/* Q40: Write a program to find the 1's complement of a binary number and print it. */
#include <stdio.h>

int main(void)
{
    char binary[100];
    int i;

    if (scanf("%99s", binary) != 1) {
        return 0;
    }

    for (i = 0; binary[i] != '\0'; ++i) {
        if (binary[i] != '0' && binary[i] != '1') {
            printf("Invalid binary digit\n");
            return 0;
        }
    }
    for (i = 0; binary[i] != '\0'; ++i) {
        putchar(binary[i] == '0' ? '1' : '0');
    }
    putchar('\n');

    return 0;
}
