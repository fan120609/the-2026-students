#include<stdio.h>
int main(void)
{
    int isOdd_or_Even(int Number);
    int Number,d;
    scanf("%d",&Number);
    d=isOdd_or_Even(Number);
    if(d==1)
    printf("偶数");
    if(d==2)
    printf("奇数");
}
int isOdd_or_Even(int Number)
{
    int d;
    if(Number%2==0)
    d=1;
    if(Number%2!=0)
    d=2;
    return d;
}