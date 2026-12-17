#include <stdio.h>
int main(void)
{
    int a;
    int n=0;
    for(a=7;a<=91;a++)
    {
        if(a%6==0)
        n++;
    }
    printf("%d",n);
}