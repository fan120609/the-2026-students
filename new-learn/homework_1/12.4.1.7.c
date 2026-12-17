#include<stdio.h>
int main(void)
{
    double FindMax(double dblOne,double dblTwo, double dblThree);
    double dblOne,dblTwo,dblThree,max;
    scanf("%lf %lf %lf",&dblOne,&dblTwo,&dblThree);
    max=FindMax(dblOne,dblTwo,dblThree);
    printf("%f",max);
}
double FindMax(double dblOne,double dblTwo,double dblThree)
{
    double max=dblOne;
    if(max<dblTwo)
    max=dblTwo;
    if(max<dblThree)
    max=dblThree;
    return max;
}