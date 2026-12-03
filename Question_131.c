/* Q131: Create a SUNDAY-to-SATURDAY enum and print every day with its integer value. */
#include <stdio.h>

enum Weekday {
    SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY
};

int main(void)
{
    static const char *const names[] = {
        "SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"
    };

    for (int day = SUNDAY; day <= SATURDAY; day++)
        printf("%s = %d\n", names[day], day);

    return 0;
}
