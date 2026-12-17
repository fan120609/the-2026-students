#include<stdio.h>
int main(void)
{
    int a[20];
    int i;
    int x=0,y=0,z=0;
    for(i=0;i<20;i++)
    {
        scanf("%d",&a[i]);
    
        if(a>0)
        {
            x++;
        }
        else if(a<0)
        {
            y++;
        }
        else
        z++;
    }
    printf("正数%d\n负数%d\n零%d\n",x,y,z);
}