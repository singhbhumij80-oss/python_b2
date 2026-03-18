#include<stdio.h>
int main(){
    int r,c;
    printf("enter the rows and coloumn");
    scanf("%d %d",&r,&c);
    char ch = 'A';
    
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=c;j++)
        {
            printf("%c",ch);
            ch++;

        } 
        printf("\n");
    }

}