#include<stdio.h>
#include<string.h>
struct book
{
    int bid;
    float price;
};
int main()
{
    int n,i;
    printf("enter the size\n");
    scanf("%d",&n);
    struct book b[n];
    struct book *ptr=b;
    for(i=0;i<n;i++) {
        scanf("%d %f",&ptr[i].bid,&ptr[i].price);
        printf("%d\n%f\n",ptr[i].bid,ptr[i].price);
    }
}