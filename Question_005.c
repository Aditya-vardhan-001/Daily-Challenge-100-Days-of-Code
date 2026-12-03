/* Q5: Write a program to convert temperature from Celsius to Fahrenheit. */
#include <stdio.h>

int main(void)
{
    double celsius, fahrenheit;

    printf("Enter the temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    printf("Fahrenheit=%g\n", fahrenheit);
    return 0;
}
