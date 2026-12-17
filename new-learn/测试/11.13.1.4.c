#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b, c;
    double discriminant;

    if (scanf("%lf%lf%lf", &a, &b, &c) != 3) {
        return 1;
    }

    if (a == 0) {
        printf("a must not be 0\n");
        return 1;
    }

    discriminant = b * b - 4 * a * c;

    if (discriminant >= 0) {
        double x1 = (-b + sqrt(discriminant)) / (2 * a);
        double x2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("x1 = %.2f, x2 = %.2f\n", x1, x2);
    } else {
        double real = -b / (2 * a);
        double imaginary = sqrt(-discriminant) / (2 * fabs(a));
        printf("x1 = %.2f + %.2fi, x2 = %.2f - %.2fi\n",
               real, imaginary, real, imaginary);
    }

    return 0;
}