#include<stdio.h>
int main(void)
{
    double CircleArea(double r);
    double r,s;
    scanf("%lf",&r);
    s=CircleArea(r);
    printf("%f",s);
}
double CircleArea(double r)
{
    double s;
    s=3.14*r*r;
    return (s);
}