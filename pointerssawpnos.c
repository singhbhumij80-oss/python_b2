#include<stdio.h>
void swaping(int *ptr,int *clr)
{
    int temp=*ptr;
    *ptr=*clr;
    *clr=temp;
}
int main(){
    int a=10 , b=20;
    printf("before swaping\n");
    printf("the value of a=%d b=%d\n",a,b);
    swaping(&a,&b);
    printf("after swaping\n");
    printf("a=%d b=%d",a,b);
} 
