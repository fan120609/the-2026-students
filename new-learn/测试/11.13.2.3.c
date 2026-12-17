#include<stdio.h>
int main(void)
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>0&&b>0&&c>0&&(a+b)>c&&(a+c)>b&&(b+c)>a)
    {
        printf("能组成一个三角形\n");
        if(a*a+b*b==c*c||a*a+c*c==b*b||b*b+c*c==a*a)
        {
            printf("直角三角形");
        }
        else if(a*a+b*b<c*c||a*a+c*c<b*b||b*b+c*c<a*a)
        {
            printf("钝角三角形");
        }
        else 
        {
            printf("锐角三角形");
        }
    }
    else
    printf("不能组成一个三角形\n");
}