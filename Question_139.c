/* Q139: Show that enums store integers by printing their assigned values. */
#include <stdio.h>

enum Result { SUCCESS, FAILURE, TIMEOUT };

int main(void)
{
    enum Result status = FAILURE;

    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n",
           SUCCESS, (int)status, TIMEOUT);
    return 0;
}
