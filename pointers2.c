#include<stdio.h>
int main(){
    int num=10;
    int *ptr;
    ptr=&num; 
    printf("the value of %d",*ptr);
}