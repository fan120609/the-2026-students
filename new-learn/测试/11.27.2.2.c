#include<stdio.h>
int main(void)
{
    int a[20], b[20];
    int i,j,c,d;

    printf("请输入20个整数：\n");
    for(i = 0; i < 20; i++)
    {
        scanf("%d", &a[i]);
        b[i] = i + 1;
    }

    for(i = 0; i < 19; i++)
    {
        for(j = 0; j < 19 - i; j++)
        {
            if(a[j] > a[j+1])
            {
                c = a[j];
                a[j] = a[j+1];
                a[j+1] = c;
                d = b[j];
                b[j] = b[j+1];
                b[j+1] = d;
            }
        }
    }
    for(i = 0; i < 20; i++)
    {
        printf("%6d%6d\n", a[i], b[i]);
    }
    return 0;
}
