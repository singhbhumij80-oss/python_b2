#include<stdio.h>
int main(){
    char name[7]="sachin";
    char place[5]={'n','c','e','t'}; 
    char fruit[]="apple"; 
    printf("%s\n%s\n%s\n",name,place,fruit); 

 
int i=0;
while (name[i]!='\0') 
{
    printf("%c ",name[i]);
    i++;
}
}