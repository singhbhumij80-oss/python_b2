#include<stdio.h>
int main(){
    int n;
    printf("enter the size\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements\n");
    for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    int key;
    printf("enter the key\n");
    scanf("%d",&key); 
    int low=0,high=n-1,flag=0;
    while(low<=high)
{
    int mid=(low+high)/2;
    if(arr[mid]==key) 
    {
        flag=1;
        break;
    } 
    if(arr[mid]<key)
    low=mid+1;
    else
    high=mid-1;
} 
if(flag)
{ 
    printf("key found\n");

}  
else 
printf("not found\n");



}
