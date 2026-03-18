#include<stdio.h>
int main(){
    int a=5; 
    for(int i=0;i<10;i++)
    {
    if(i==a)
    printf("%d ",i);
    break;
    } 
    printf("end of loop");
}