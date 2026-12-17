#include<stdio.h>
int main(void)
{
    int a[3][3];
    int i,j;
    int sum = 0;
    printf("请输入3*3矩阵的9个整数：\n");
    for(i = 0; i <= 2; i++)
    {
        for(j = 0; j <= 2; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i = 0; i <= 2; i++)
    {
        sum = sum + a[i][i];
    }
    printf(" %d\n",sum);
    return 0;
}