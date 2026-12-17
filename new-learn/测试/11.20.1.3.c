#include<stdio.h>
#include<math.h>
int main(void)
{
    int n=1,a=1;
    long long b=1;
    double e,i;
    while (i>=1e-6)
    {
        for(a=1;a<=n;a++)
        {
            b=b*a;
        }
        n++;
        i=1/b;
        e=e+i;
    }
    printf("%lf",e);
}