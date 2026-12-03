/* Q134: Define SUCCESS, FAILURE, and TIMEOUT enums and print a message for each status. */
#include <stdio.h>
#include <string.h>

enum OperationStatus { SUCCESS, FAILURE, TIMEOUT };

int main(void)
{
    char input[32];
    enum OperationStatus status;

    printf("Enter the operation status:");
    if (scanf("%31s", input) != 1)
        return 1;

    if (strcmp(input, "SUCCESS") == 0)
        status = SUCCESS;
    else if (strcmp(input, "FAILURE") == 0)
        status = FAILURE;
    else if (strcmp(input, "TIMEOUT") == 0)
        status = TIMEOUT;
    else {
        printf("Invalid input\n");
        return 1;
    }

    switch (status) {
        case SUCCESS:
            printf("Operation succeeded\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation time out\n");
            break;
    }
    return 0;
}
