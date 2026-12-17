#include <stdio.h>
int main(void)
{
    int x;
    int f3, f5, f7;
   
    scanf("%d", &x);

    f3 = (x % 3 == 0);
    f5 = (x % 5 == 0);
    f7 = (x % 7 == 0);

    if (f3 && f5 && f7)
    {
        printf("%d 同时被3,5,7整除\n", x);
    }
    else if (f3 && f5)
    {
        printf("%d 被其中两个数3和5整除\n", x);
    }
    else if (f3 && f7)
    {
        printf("%d 被其中两个数3和7整除\n", x);
    }
    else if (f5 && f7)
    {
        printf("%d 被其中两个数5和7整除\n", x);
    }
    else if (f3)
    {
        printf("%d 被其中一个数3整除\n", x);
    }
    else if (f5)
    {
        printf("%d 被其中一个数5整除\n", x);
    }
    else if (f7)
    {
        printf("%d 被其中一个数7整除\n", x);
    }
    else
    {
        printf("%d 不能被3,5,7任一个整除\n", x);
    }
  
}