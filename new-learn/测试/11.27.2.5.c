#include<stdio.h>
int main(void)
{
    int a[5][3];
    int i,j;
    int sum;
    double b;
    int count = 0;   
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    while(i<6)
    {
        ++i;
        sum=a[i][0]+a[i][1]+a[i][2];
        b=sum/3;
        printf("%d/n",i);
        printf("%d   ",sum);
        printf("%f/n",b);
    }
      for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 3; j++)
        {
            if(a[i][j]<60)
            count++;
        }
    }
    printf("%d",count);
}