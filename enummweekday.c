#include<stdio.h>
enum week{sunday,monday,tuesday,wednesday};
int main(){
    enum week weekday;
    printf("enter day of week(0 to 4)");
    scanf("%d",&weekday);
    switch(weekday)
    {
        case sunday:
        printf("sunday");
        break; 
        case monday:
        printf("monday");
        break;
        case tuesday:
        printf("tuesday");
        break;
        case wednesday:
        printf("wednesday");
        break;
        default:
        printf("invalid day");
    } 
    return 0;
}