#include<stdio.h>
int main(void)
{
    int x,y,a;
    scanf("%d %d",&x,&y);
    printf("请输入你想要的计算方法%d\n",a);
    scanf("%d",&a);
    if(a>0&&a<5)
    {
        switch(a)
        {
            case 1 : printf("%d\n",x+y);break;
            case 2 : printf("%d\n",x-y);break;
            case 3 : printf("%d\n",x*y);break;
            case 4 :
            if(y>0)
            {
                printf("%d\n",x/y);break;
            }
            else
            {
                printf("除数不可为0\n");
                printf("Error\n");break;
            }
        }
    }
    else
    printf("Error\n");
}