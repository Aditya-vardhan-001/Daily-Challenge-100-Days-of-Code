/* Q133: Create an enum for months and print how many days each month has. */
#include <stdio.h>
#include <string.h>

enum Month {
    JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC
};

static const char *const month_names[] = {
    "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
    "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
};

static const char *const month_days[] = {
    "31 days", "28 or 29 days", "31 days", "30 days",
    "31 days", "30 days", "31 days", "31 days",
    "30 days", "31 days", "30 days", "31 days"
};

int main(void)
{
    char input[16];

    /* A month on stdin selects one entry; with no input, list all months. */
    if (scanf("%15s", input) == 1) {
        for (enum Month month = JAN; month <= DEC; month++) {
            if (strcmp(input, month_names[month]) == 0) {
                printf("%s\n", month_days[month]);
                return 0;
            }
        }
        printf("Invalid input\n");
        return 1;
    }

    for (enum Month month = JAN; month <= DEC; month++)
        printf("%s: %s\n", month_names[month], month_days[month]);

    return 0;
}
