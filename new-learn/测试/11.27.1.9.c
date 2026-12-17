#include<stdio.h>
int main()
{
    int h[3][3];
    int g[3][3];
    int c[3][3];
    int d[3][3];
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            scanf("%5d",&h[i][j]); 
        }
        printf("\n");
    }
   for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            scanf("%5d",&g[i][j]);
        }
    }
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            c[i][j] = h[i][j] + g[i][j];
            d[i][j] = h[i][j] - g[i][j];
        }
    }
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
            printf("%5d",c[i][j]);
        printf("\n");
        
    }
    printf("\n\n");
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
            printf("%5d",d[i][j]);
        printf("\n");
        
    }
    return 0;
}