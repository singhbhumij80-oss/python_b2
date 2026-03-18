#include<stdio.h>
#include<string.h>
struct college
{
    int cid;
    char cname[20];
};
int main()
{
    struct college *ptr,c;
    ptr=&c;
    ptr->cid=121;
    strcpy(ptr->cname,"ncet");
    printf("college id= %d\n", ptr->cid); 
    printf("college name= %s\n",ptr->cname);       //use strcy to display name
}  
