#include<stdio.h>
int main(void)
{
    double HarmonicMean(double num1,double num2);
    double num1,num2,d;
    scanf("%lf %lf",&num1,&num2);
    d=HarmonicMean(num1,num2);
    printf("%f",d);
}
double HarmonicMean(double num1,double num2)
{
    double a,b,d;
    a=(1/num1+1/num2);
    b=a/2;
    d=1/b;
    return d;
}