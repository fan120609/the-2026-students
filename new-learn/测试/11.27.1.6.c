#include<stdio.h>
int main(void)
{
    int arr[20];
    for(int i=0;i<20;i++)
    {
        scanf("%d",&arr[i]);
    }
    int a=0;
    for(int i=0;i<20;i++)
    {
        a=a+arr[i];
    }
    float b=a/20.0;
    printf("%f",b);
}