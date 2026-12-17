#include <stdio.h>

int main(void)
{
    int year, month, day;
    
    int monthDay[13] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int sum = 0;

    printf("请输入年 月 日：");
    scanf("%d %d %d", &year, &month, &day);

    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        monthDay[2] = 29;
    }

    
    for(int i = 1; i < month; i++)
    {
        sum += monthDay[i];
    }
    
    sum += day;

    printf("这一天是该年的第 %d 天\n", sum);
    return 0;
}