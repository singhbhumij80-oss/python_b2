#include<stdio.h>
#include<string.h>
union book
{
    int bid;
    char bname[100];
    char aname[100];
};
void display()
{
    union book pg;
    printf("enter book id: ");
    scanf("%d",&pg.bid);
    printf("id of book %d\n",pg.bid);
    printf("enter book name: ");
    scanf("%s", pg.bname);
    printf("book name: %s\n",pg.bname);
    printf("enter author name: ");
    scanf("%s",pg.aname);
    printf("name of author %s\n",pg.aname);

}
int main() 
{
   display();
   return 0;
}