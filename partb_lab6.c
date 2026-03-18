//library book details structure 
#include<stdio.h>
struct book
{
    char title[50];
    char author[50];
    int year;
};
int main(){
    int n,i;
    printf("enter number of books:\n");
    scanf("%d",&n);
    struct book booklist[n];
    for(i=0;i<n;i++)
    {
        printf("enter title,author,year of book %d:",i+1);
        scanf("%s %s %d",booklist[i].title,booklist[i].author,&booklist[i].year);
    
    }
    printf("library book details:\n");
    for (i=0;i<n;i++)
    {
        printf("book %d:%s by %s(%d)\n",i+1,booklist[i].title,booklist[i].author,booklist[i].year);
    }
    return 0;
}