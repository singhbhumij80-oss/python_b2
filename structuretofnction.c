#include<stdio.h>
#include<string.h>
struct employee
{
    int eid;
    char ename[100];

};
void display(struct employee emp)
{   

    printf("%d\n%s",emp.eid,emp.ename);
    
} 
int main()
{
    struct employee e;
    e.eid=121;
    strcpy(e.ename, "bhumij");
    display(e);
}