#include<stdio.h>
{
    int arr[]={11,55,99,22,8};
    int maximum=arr[0];
    int minimum=arr[0];
    for(int i=1;i<5;i++)
    {
        if(arr[i]>maximum)
        maximum=arr[i];
    if(arr[i]<minimum)
        minimum=arr[i];

}
 printf("maximum %d",maximum);
 printf("minimum %d",minimum);
}