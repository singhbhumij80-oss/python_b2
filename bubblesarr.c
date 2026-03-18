#include<stdio.h>
int main()
{
    int arr[]={7,6,4,3}; //outter for loop
    int n=4;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1;j++) //inner for loop
     {
    if(arr[j]>arr[j+1]) 
        {
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }          
}  
    }  
    for(int i=0;i<n;i++)
     printf("%d\n",arr[i]);
}