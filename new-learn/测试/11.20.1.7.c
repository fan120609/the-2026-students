#include <stdio.h>
int main(void)
{
    double sum = 0.0;
    int n;
    double term;
    double eps = 1e-5;

    for(n = 0; ; n++)   
    {
        term = 1.0 / (2 * n + 1);
        if(term < eps)
        {
            break;
        }
        if(n % 2 == 0)
            sum += term;
        else
            sum -= term;
    }
    double pi = sum * 4;
    printf("π ≈ %.10f\n", pi);
    return 0;
}
