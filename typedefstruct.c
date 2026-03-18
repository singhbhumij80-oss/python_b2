#include<stdio.h>
#include<string.h>
typedef struct student_details
{
    int id;
    int age;
}stu;
int main(){
    stu s;
    // s.id=121;
    // s.age=22;
    scanf("%d %d",&s.id,&s.age);
    printf("%d %d",s.id,s.age);
}