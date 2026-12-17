#include<stdio.h>
#include<math.h>
int main(void)
{
    double Distance(int x1,int y1,int x2,int y2);
    int x1,y1,x2,y2;
    double c;
    scanf("%d %d %d %d",&x1,&y1,&x2,&y2);
    c=Distance(x1,y1,x2,y2);
    printf("%f",c);
}
double Distance(int x1,int y1,int x2,int y2)
{
    double c;
    c=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    return c;
}