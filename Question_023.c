/* Q23: Write a program to calculate a library fine based on late days. */
#include <stdio.h>

int main(void)
{
    int days, fine;

    if (scanf("%d", &days) != 1) {
        return 0;
    }
    if (days < 0) {
        printf("Invalid number of days\n");
        return 0;
    }

    if (days <= 4) {
        fine = days * 2;
    } else if (days <= 10) {
        fine = days * 4;
    } else if (days <= 30) {
        fine = days * 6;
    } else {
        printf("Membership Cancelled\n");
        return 0;
    }

    printf("Fine \xe2\x82\xb9%d\n", fine);
    return 0;
}
