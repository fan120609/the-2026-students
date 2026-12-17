#include<stdio.h>
int main(void)
{
    int a[3][3];
    int b[3][3],i,j;
    for(i=0;i<=2;i++)
    {
        for(j=0;j<=2;j++)
        {
            scanf("%5d",&a[i][j]);
            b[j][i]=a[i][j];
        }
        printf("\n");
    }
    for(i=0;i<=2;i++)
    {
        for(j=0;j<=2;j++)
            printf("%5d",b[i][j]);
        printf("\n");
    }
}