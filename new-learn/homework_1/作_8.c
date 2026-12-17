#include <stdio.h>

int main(void)
{
    int arr[10];
    int sum = 0;
    double avg;
    int i;

    // 输入10个整数存入数组
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = sum / 10.0;
    printf("%f", avg);
    return 0;
}
