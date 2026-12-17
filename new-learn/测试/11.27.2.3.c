#include<stdio.h>
int main(void)
{
    int a[5]={8,6,5,4,1};
    int i,t;
    for(i=0;i<5/2;i++)
    {
        t=a[i];
        a[i]=a[4-i];
        a[4-i]=t;
    }
    for(i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
