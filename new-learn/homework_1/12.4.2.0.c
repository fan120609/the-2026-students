#include<stdio.h>
int main(void)
{
    int LowestCommonMultiple(int intPositiveNumberA,int intPositiveNumberB);
    int intPositiveNumberA,intPositiveNumberB,d;
    scanf("%d %d",&intPositiveNumberA,&intPositiveNumberB);
    d=LowestCommonMultiple(intPositiveNumberA,intPositiveNumberB);
    printf("%d",d);
}
int LowestCommonMultiple(int intPositiveNumberA,int intPositiveNumberB)
{
    int m = intPositiveNumberA;
    int n = intPositiveNumberB;
    int r;
    while (n != 0)
    {
        r = m % n;
        m = n;
        n = r;
    }
    return intPositiveNumberA * intPositiveNumberB / m;
}