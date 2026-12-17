#include <stdio.h>
#include <math.h>

int main(void)
{
    int n;
    printf("请输入一个整数：");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("没有素数\n");
        return 0;
    }

    printf("小于等于%d的素数：", n);
    for (int i = 2; i <= n; i++)
    {
        int isPrime = 1;
        int sqrt_i = sqrt(i);
        for (int j = 2; j <= sqrt_i; j++)
        {
            if (i % j == 0)
            {
                isPrime = 0;
                break;
            }
        }
        if (isPrime)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
