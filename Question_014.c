/* Q14: Write a program to input a character and check whether it is a vowel or consonant using if-else. */
#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("Vowel\n");
                break;
            default:
                printf("Consonant\n");
                break;
        }
    } else {
        printf("Not an alphabet character\n");
    }

    return 0;
}
