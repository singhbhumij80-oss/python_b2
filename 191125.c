#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array\n");
scanf("%d",&n);
float marks[n];
printf("enter the marks\n");
for (int i=0;i<n;i++)
scanf("%f",&marks[i]);
printf("the marks is\n");
for (int i=0;i<n;i++)
printf("%f \n",marks[i]);
} 
