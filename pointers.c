#include<stdio.h>
int main(){
    float a=123.45;
    printf("the address of a is %p\n",&a); 
    float * ptr=&a; 
    printf("%p", ptr); 
    printf("the value of a is %f\n",*ptr);
}