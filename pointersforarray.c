#include<stdio.h>
int main()
{ 
    int sum=0;
    int arr[]={10,20,30,40};
    int n=sizeof(arr)/sizeof(arr[0]);
    int *ptr=&arr[0];
    for(int i=0;i<n;i++)
    {
        //printf(" the value is %d\n",*ptr);
        //ptr++;
        sum=sum+(*(ptr+i));

    }
     printf("%d\n",sum);

}