#include <stdio.h>

int main(void)
{
    double a, b;
    while (1)
    {
        printf("请输入两个浮点数：");
        scanf("%lf %lf", &a, &b);

        if (a < 0 || b < 0)
        {
            printf("含有负数，请重新输入！\n");
            continue;
        }

        if (a * b == 0)
        {
            printf("两数乘积为0，无法计算！\n");
            continue;
        }
        double c = (a - b) / (a * b);
        printf("(a-b)/(a*b) = %.4f\n", c);
    }

}
