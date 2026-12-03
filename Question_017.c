/* Q17: Write a program to find the roots of a quadratic equation and categorize them. */
#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b, c, discriminant;

    printf("Enter the coefficients of x^2, x and the constant term: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Invalid input\n");
        return 1;
    }

    if (a == 0.0) {
        if (b == 0.0)
            printf("Not an equation\n");
        else
            printf("Linear equation, root=%g\n", -c / b);
        return 0;
    }

    discriminant = b * b - 4.0 * a * c;
    if (discriminant > 0.0) {
        double root1 = (-b + sqrt(discriminant)) / (2.0 * a);
        double root2 = (-b - sqrt(discriminant)) / (2.0 * a);
        printf("Roots are real and different: %g, %g\n", root1, root2);
    } else if (discriminant == 0.0) {
        printf("Roots are real and same: %g\n", -b / (2.0 * a));
    } else {
        printf("Roots are complex\n");
    }

    return 0;
}
