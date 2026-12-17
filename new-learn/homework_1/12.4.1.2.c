#include<stdio.h>
int main(void)
{
    int GreatestCommonDenominator(int intPositiveNumberA,int intPositiveNumberB);
    int intPositiveNumberA,intPositiveNumberB,C;
    scanf("%d %d",&intPositiveNumberA,&intPositiveNumberB);
    C=GreatestCommonDenominator(intPositiveNumberA,intPositiveNumberB);
    printf("%d",C);
}
int GreatestCommonDenominator(int intPositiveNumberA,int intPositiveNumberB)
{
    int min;
    if(intPositiveNumberA < intPositiveNumberB)
        min = intPositiveNumberA;
    else
        min = intPositiveNumberB;
    for(int i=min;i>=1;i--)
    {
        if(intPositiveNumberA % i == 0 && intPositiveNumberB % i == 0)
        {
            return i;
        }
    }
    return 1;
}