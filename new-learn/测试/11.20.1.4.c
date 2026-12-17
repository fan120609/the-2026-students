#include<stdio.h>
int main(void)
{
    int n,i;
    long long fact=1;
    for(n=1;n<=35;n++)
    {
        fact=1;
        for(i=1;i<=n;i++)
        {
            fact=fact*i;
        }
        printf("%lld\n",fact);continue;
    }
}