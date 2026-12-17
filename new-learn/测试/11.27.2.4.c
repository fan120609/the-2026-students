#include<stdio.h>
int main(void)
{
    int a[10]={1,2,4,4,5,10,12};
    for(int i=0;i<7;i++)
    printf("%d ",a[i]);
    int b=0;
    scanf("%d",&b);
    for(int i=0;i<7;i++)
    {
        if(b>=a[i]&&b<=a[i+1])
        {
            for(int n=7;n>i;n--)
            {
                a[i]=a[i-1];
            }
            a[i]=b;
        }
    }
    for(int i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }

}