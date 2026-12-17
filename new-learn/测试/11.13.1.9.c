#include<stdio.h>
int main(void)
{
    int a;
    int b=0;
    scanf("%d",&a);
    while(a)
    {
        printf("%d ",a%10);
        a=a/10;
        b++;
    }
    printf("%d\n",b);
}