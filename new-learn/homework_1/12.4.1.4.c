#include<stdio.h>
int main(void)
{
    double TemperatureTrans(double dblTemperature,char cType);
    double dblTemperature,d;
    char cType;
    scanf("%lf%s",&dblTemperature,&cType);
    d=TemperatureTrans(dblTemperature,cType);
    printf("%f",d);
}
double TemperatureTrans(double dblTemperature,char cType)
{
    double d;
    if(cType=='c'||cType=='C')
    d=dblTemperature*1.8+32;
    if(cType=='f'||cType=='F')
    d=(cType-32)/1.8;
    return d;
}