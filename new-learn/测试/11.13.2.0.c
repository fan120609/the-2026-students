#include<stdio.h>
int main (void)
{
    int a,b;
    scanf ("%d",&a);
    b=(a%2==0);
    if(b)
    printf("偶数");
    else
    printf("奇数");
}