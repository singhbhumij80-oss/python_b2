#include<stdio.h>
typedef enum traffic
{
    red=10, green , blue=30
}tr;
int main()
{
    tr e;
    int x;
    scanf("%d", &x);
    e=x;
    switch(e)
    {
        case blue:printf("blue"); break;
        case red:printf("red"); break;
        case green:printf("green"); break; 
        default: printf("invalid input");
    }
    
}