/* Q137: Create an ADMIN, USER, GUEST role enum and display a role-based message. */
#include <stdio.h>
#include <string.h>

enum UserRole { ADMIN, USER, GUEST };

int main(void)
{
    char input[32];
    enum UserRole role;

    printf("Enter the role:");
    if (scanf("%31s", input) != 1)
        return 1;

    if (strcmp(input, "ADMIN") == 0)
        role = ADMIN;
    else if (strcmp(input, "USER") == 0)
        role = USER;
    else if (strcmp(input, "GUEST") == 0)
        role = GUEST;
    else {
        printf("Invalid input\n");
        return 1;
    }

    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }
    return 0;
}
