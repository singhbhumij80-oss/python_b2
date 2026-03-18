#include<stdio.h>
union book 
{
    int bid;
    char bname[100];
    char aname[100];
};
int main(){
union book b[3];
int i;
printf("enter book ids:\n");
for(i=0;i<3;i++)
{
    scanf("%d",&b[i].bid);
} 
printf("\nbook ids are: \n");
for(i=0;i<3;i++)
{
    printf("%d\n",b[i].bid);
}
printf("\nenter book names:\n");
for(i=0;i<3;i++)
{
    scanf("%s",b[i].bname);
}
printf("\nbook names are:\n");
for(i=0;i<3;i++)
{
    printf("%s\n",b[i].bname);
}
return 0;
}