#include<stdio.h>
int main(void)
{
  int n;
    long long fact=1;
    long long sum=0;
    for(n=1;n<=6;n++)
    {
    fact=fact*n;
    if(n % 2 == 1)
        {
            sum = sum + fact;  
        }
        else
        {
            sum = sum - fact;
        }
        
    }
    printf("%lld\n",sum);
}