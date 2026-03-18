#include<stdio.h>
#include<stdio.h> 
struct book
{
    int bid;
    float price;

};
void display(struct book *ptr)
{
    struct book b,*ptr;
    scanf("%d",&ptr->bid);
    scanf("%f",&ptr->price);
    printf("%d\n",ptr->bid);
    printf("%f",ptr->price);
} 
int main()
{
    struct book b,*ptr;
    ptr=&b;
    display(&b);
}