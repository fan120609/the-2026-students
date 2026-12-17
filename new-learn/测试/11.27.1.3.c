#include<stdio.h>
int main(void)
{
    int arr [] ={5,41,62,45,9};
    int len =sizeof(arr)/sizeof(arr[0]);
    int max =arr[0];
    for (int i=1;i<len;i++)
    {
        if(arr[i]>max)
        max=arr[i];
    }
    int mine =arr[0];
    for (int i= 1;i<len; i++)
    {
        if(arr[i]<mine)
        mine=arr[i];
    }
    printf("max=%d\n",max);
    printf("mine=%d\n",mine);
    int b=max-mine;
    printf("%d",b);
}