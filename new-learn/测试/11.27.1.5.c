#include<stdio.h>
int main(void)
{
    int c=0;
    int arr[20];
    for(int i=0;i<20;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<20;i++)
    {
        for(int a=2;a<sqrt(arr[i]);a++)
        {
            if(arr[i]%a==0)
            break;
            else
            {
                printf("  %d\n",arr[i]);
                c++;
            }
        }

    }
    printf("%d\n",c);
}