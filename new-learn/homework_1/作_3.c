#include <stdio.h>

int main(void)
{
    int num, max, i;
    scanf("%d", &num);
    max = num;

    for (i = 1; i < 10; i++)
    {
        scanf("%d", &num);
        if (num > max)
        {
            max = num;
        }
    }
    printf("%d", max);
    return 0;
}
