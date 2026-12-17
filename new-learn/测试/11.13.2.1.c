#include<stdio.h>
int main (void)
{
    int x,y;
    scanf ("%d %d",&x,&y);
    if(y==0)
    {
        printf("Error");
    }
    else
    {
        printf("%d\n",x/y);
        printf("%d\n",x%y);
    }
} 