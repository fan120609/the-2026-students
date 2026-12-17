#include <stdio.h>

int main(void)
{
    int num;
    int a = 0, c = 0;
    double b = 0, d = 0;

    printf("请输入整数，输入0结束：\n");
    while (scanf("%d", &num) == 1 && num != 0)
    {
        if (num % 2 == 0)
        {
            a++;
            b += num;
        }
        else
        {
            c++;
            d+= num;
        }
    }

    if (a> 0)
    {
        printf("偶数个数：%d，偶数平均值：%.2f\n", a, b / a);
    }
    else
    {
        printf("没有输入偶数\n");
    }
    if (c > 0)
    {
        printf("奇数个数：%d，奇数平均值：%.2f\n", c, d / c);
    }
    else
    {
        printf("没有输入奇数\n");
    }
    return 0;
}
