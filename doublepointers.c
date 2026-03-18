#include<stdio.h>
int main(){
    int num=10;
    int *ptr=&num;
    int **ptr2=&ptr;                      //RARE USE OF IT 
    printf("%d\n",**ptr2); 
    printf("%x\n",&num);
    printf("%x\n",ptr); 
    printf("%x\n",ptr2);

}