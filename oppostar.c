#include<stdio.h>
int main(){
    int r,c;
    printf("enter the rows and coloumn");
    scanf("%d %d",&r,&c);
    for(int i=4;i>0;i--)
    {
        for(int j=0;j<i;j++)
        {
            printf("*  ");

        } 
        printf("\n");
    }

}