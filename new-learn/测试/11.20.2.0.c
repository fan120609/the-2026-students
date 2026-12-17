#include<stdio.h>
int main(void)
{
    int a = 7;
    int i, j;
    for(i = 0; ; i++)
    {
        for(j = 1; j <= 5; )
        {
            if(a > 100) break;
            if(a % 5 != 0)
            {
                printf("%d ", a);
                j++;
            }
            a++;
        }
        printf("\n");
        if(a > 100) break;
    }
    return 0;
}
