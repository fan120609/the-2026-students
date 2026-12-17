#include<stdio.h>
int main(void)
{
    double CylinderVolume (double r,double h);
    double r,h,d;
    scanf("%lf %lf",&r,&h);
    d=CylinderVolume (r,h);
    printf("%f",d);
}
double CylinderVolume (double r,double h)
{
    double d;
    d=3.14*r*r*h;
    return d;
}