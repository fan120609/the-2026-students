#include<stdio.h>
int main(void)
{
    double arr[]={1.5,12.36,55.4,6.5};
    int len =sizeof(arr)/sizeof(arr[0]);
    double max =arr[0];
    int a=0;
    for(int i=1;i<=len;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            a=i+1;
        }
    }
    printf("%f\n",max);
    printf("%d\n",a);
}