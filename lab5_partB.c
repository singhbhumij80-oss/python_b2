//lab5 part B currncy exchange
#include<stdio.h>
void swapbyvalue(int a, int b)
{
    int temp=a;
    a=b;
    b=temp;
    printf("preview swap(by value): %d %d\n",a,b);
    
}
void swapbyrefrence(int*a , int*b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
    printf("actual swap(by refrence): %d %d\n",*a,*b);
}
int main(){
    int x,y;
    printf(" enter two currency value:");
    scanf("%d %d",&x,&y);
    swapbyvalue(x,y);
    printf("after call by value:%d %d\n",x,y);
    swapbyrefrence(&x,&y);
    printf("after call by refrence:%d %d\n",x,y);
    return 0;
} 