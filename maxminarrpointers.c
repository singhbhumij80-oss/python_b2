#include<stdio.h>
int main(){
    int arr[]={10,20,30,40};
    int maximum=arr[0];
    int minimum=arr[0];
    int *ptr=&arr[0];
    for(int i=0;i<4;i++)
    
    {
        if(*(ptr+i)>maximum)
        maximum=arr[i];
        if(*(ptr+i)<minimum)
        minimum=arr[i];
    }

        printf("the number is max%d\n",maximum);
        printf("the number is min%d\n",minimum);
    } 
