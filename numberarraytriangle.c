#include<stdio.h>
int main(){
    int r,c;
    printf("enter the rows and coloumn");
    scanf("%d %d",&r,&c);
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ",i); // j for 1 2 3.. in flow 
            
            
        } 
        printf("\n");
    }

}