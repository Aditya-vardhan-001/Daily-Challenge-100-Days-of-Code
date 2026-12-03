/* Q99: Change the date format from dd/mm/yyyy to dd-Mon-yyyy. */
#include <stdio.h>

static const char *month_name(int month)
{
    static const char *const names[12] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };
    if (month < 1 || month > 12) {
        return NULL;
    }
    return names[month - 1];
}

int main(void)
{
    char date[100], day[16], year[16];
    const char *month;
    int i = 0, day_len = 0, year_len = 0, month_number = 0;

    if (fgets(date, sizeof date, stdin) == NULL) {
        return 1;
    }
    while (date[i] >= '0' && date[i] <= '9' && day_len < 15) {
        day[day_len++] = date[i++];
    }
    day[day_len] = '\0';
    if (day_len == 0 || date[i] != '/') {
        puts("Invalid date");
        return 1;
    }
    i++;
    while (date[i] >= '0' && date[i] <= '9') {
        month_number = month_number * 10 + (date[i] - '0');
        i++;
    }
    month = month_name(month_number);
    if (date[i] != '/' || month == NULL) {
        puts("Invalid date");
        return 1;
    }
    i++;
    while (date[i] >= '0' && date[i] <= '9' && year_len < 15) {
        year[year_len++] = date[i++];
    }
    year[year_len] = '\0';
    if (year_len == 0) {
        puts("Invalid date");
        return 1;
    }
    printf("%s-%s-%s\n", day, month, year);
    return 0;
}
