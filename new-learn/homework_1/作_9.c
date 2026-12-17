#include <stdio.h>

int main(void)
{
    int A[5] = {1, 2, 3, 4, 5};
    int B[5] = {10, 20, 30, 40, 50};
    int temp, i, n = 5;

    // 交换两个数组对应位置元素
    for (i = 0; i < n; i++)
    {
        temp = A[i];
        A[i] = B[i];
        B[i] = temp;
    }

    printf("数组A：");
    for (i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n数组B：");
    for (i = 0; i < n; i++)
    {
        printf("%d ", B[i]);
    }
    return 0;
}
