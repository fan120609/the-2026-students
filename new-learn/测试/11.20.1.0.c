#include<stdio.h>
int main(void)
{
    int a=0,sum=0,x,y=0;
    for (a=1;a<11;a++)
    {
        sum+=a;
        x*=a;
        y=a*a+y;

    }
    printf("%d\n",sum);
    printf("%d\n",x);
    printf("%d\n",y);
    printf("%d\n",sum*sum);
}