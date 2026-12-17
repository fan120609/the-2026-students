#include<stdio.h>
int main(void)
{
    int x;
    float y;
    scanf("%d",&x);
    if (x>=10000)
    y=x*0.05;
    else if (x>=5000)
    y=x*0.03;
    else if (x>=1000)
    y=x*0.02;
    else
    y=0;
    
    printf ("%f",y);
   
}