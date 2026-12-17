#include <stdio.h>
int main(void)
{
    int n;
    double x = 1.0;
    int y = 1000;  

    for(n = 1; n <=y; n++)
    {
        double a   = (2.0 * n) * (2.0 * n);
        double b = (2.0 * n - 1) * (2.0 * n + 1);
        x = x*a / b;
    }
    x = x * 2;

    printf("π ≈ %.10f\n", x);
    return 0;
}
