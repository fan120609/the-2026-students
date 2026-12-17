#include<stdio.h>
int main(void)
{
    int low, high;
    int i;
    scanf("%d %d", &low, &high);
    for(i = low; i <= high; i++)
    {
        printf("%d %d %d\n", i, i*i, i*i*i);
    }
    return 0;
}
