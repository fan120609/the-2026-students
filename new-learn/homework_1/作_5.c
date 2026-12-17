#include <stdio.h>

int main(void)
{
    int i, count = 0;
    for (i = 1; i <= 100; i++)
    {
        if (i % 10 == 9)   // 个位是9
            count++;
        if (i / 10 == 9)   // 十位是9
            count++;
    }
    printf("%d", count);
    return 0;
}
