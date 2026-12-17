#include<stdio.h>
int main(void)
{
    int a ;
    scanf("%d",&a);
    if(a>=65&&a<=90)
    {
        printf("%c",a+32);
    }
    else if (a>=97&&a<=122)
    {
        printf("%c",a-32);
    }
    else
    printf("error");
    
}