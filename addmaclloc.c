#include<stdio.h>
#include<stdlib.h>
int main(){
    int n=5,max=0;
    int *ptr=(int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++)
    {
               scanf("%d",&ptr[i]);
        if(max>ptr[i])
 
        max=ptr[i]; 

    } 
    printf("%d",max);
    free(ptr);
}