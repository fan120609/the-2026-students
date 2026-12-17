#include<stdio.h>
int main(void)
{
    int arr[]={12,45,7,89};
    int ass[]={34,25,9,21};
    int len=sizeof(arr)/sizeof(arr[0]);
    int add[4];
    for(int i=0;i<len;i++)
    {
        add[i]=ass[i]+arr[i];
    }
    printf("add=");
    for(int i=0;i<len;i++)
    printf("%d\n",add[i]);
}