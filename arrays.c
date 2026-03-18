#include<stdio.h>
int main(){

    int arr[5]={88,33,11,22,55};
    int key;
    printf("enter the number to search");
    scanf("%d",&key);
    for(int i=0;i<5;i++)
  {
    if(arr[i]==key)
    {
    printf("the element is present at %d index number\n",i);
    } 
    return 0;
  } 
    printf("no element present\n");
}
