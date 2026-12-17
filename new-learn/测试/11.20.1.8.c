#include <stdio.h>
int main(void)
{
    int a;
    int n=0;
    for(a=77;a<=210;a++)
    {
        if(a%2==0)
        n=n+1;
    }
    printf("%d",n);
}
