#include<stdio.h>
#include<string.h>
union employee
{
    int salary;
    char name[100];
};
int main(){
    union employee e[3];
    e[0].salary=10000;
    strcpy(e[1].name,"raju");
    e[2].salary=20000; 
    printf("%d",e[0].salary);

}