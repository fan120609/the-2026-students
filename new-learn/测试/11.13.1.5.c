#include<stdio.h>
int main (void)
{
    int a;
    scanf("%d",&a);
    if(a % 2==0)
    {
        if(a%3==0)
        {
            if(a%5==0)
            printf("Yes,%d",a);
            else
            printf("NO");
        }
        else
        printf("NO");
    }
    else 
    printf("NO");
   
}