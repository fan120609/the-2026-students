#include<stdio.h>
#include<math.h>
int main(void)
{
    int x,y;
    float z;
    scanf("%d",&x);
    scanf("%d",&y);
    if (x>0&&y>0)
    {
        z=log(x)+log(y);
    }
    if (x<0&&y>0)
    {
        z=sin(x)+sin(y);
    }
    if (x<0&&y<0)
    {
        z=exp(2*x)+exp(3*x);
    }
    if (x>0&&y<0)
    {
        z=tan(x+y);
    }
    printf("%f",z);

}