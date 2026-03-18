#include<stdio.h>  
#include<stdlib.h>
int main()
{
    int *ptr=(int *)calloc(5,sizeof(int));
    for(int i=0;i<5;i++)
{ 
scanf("%d",&ptr[i]); 
}
{
ptr=realloc(ptr,10*sizeof(int));
}
for(int i=5;i<10;i++)
{
    scanf("%d",&ptr[i]);
}  
for(int i=0;i<10;i++)

{
    printf("%d\n",*(ptr+i));
}
}