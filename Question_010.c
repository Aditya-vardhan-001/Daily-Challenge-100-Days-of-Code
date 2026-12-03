/* Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format. */
#include <stdio.h>

int main(void)
{
    long long total, hours, minutes, seconds;

    printf("Enter the time in seconds: ");
    if (scanf("%lld", &total) != 1 || total < 0) {
        printf("Invalid input\n");
        return 1;
    }

    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;

    printf("%lld:%lld:%lld\n", hours, minutes, seconds);
    return 0;
}
