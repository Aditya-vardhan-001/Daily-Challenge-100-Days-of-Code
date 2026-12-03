/* Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %. */
#include <stdio.h>

int main(void)
{
    int a, b;
    char op;

    if (scanf("%d %d %c", &a, &b, &op) != 3) {
        return 0;
    }

    switch (op) {
        case '+': printf("%d\n", a + b); break;
        case '-': printf("%d\n", a - b); break;
        case '*': printf("%d\n", a * b); break;
        case '/':
            if (b == 0) {
                printf("Error: division by zero\n");
            } else {
                printf("%d\n", a / b);
            }
            break;
        case '%':
            if (b == 0) {
                printf("Error: division by zero\n");
            } else {
                printf("%d\n", a % b);
            }
            break;
        default: printf("Error: invalid operator\n"); break;
    }

    return 0;
}
