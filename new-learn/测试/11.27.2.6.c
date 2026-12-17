#include<stdio.h>
int main(void)
{
    int a[5][5];

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            printf("%d ",a[i][j]);
            printf("\n");
        }
    }
    float b[5][5];
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            b[i][j]=a[i][i]/a[i][j];
        }
    }
       for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            printf("%f ",b[i][j]);
            printf("\n");
        }
    }
}