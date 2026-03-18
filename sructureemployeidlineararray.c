#include<stdio.h>
struct employee
{
    int eid;
    char ename[100];
};
void empsearch(struct employee e[], int n , int search) {
    for(int i=0;i<n;i++) {
        if(e[i].eid==search) {
            printf("employee is present\n");
            return;
        }
    }
    printf("employee is not present\n");
} 

int main()
{
    int n;
    printf("enter number of employee:");
    scanf("%d",&n);
    struct employee e[n];
    for(int i=0;i<n;i++) {
        printf("enter id of employee %d: ",i+1);
        scanf("%d",&e[i].eid);
        printf("enter name of employee: ");
        scanf("%s",e[i].ename);
    }
    int search;
    printf("employee to search: ");
    scanf("%d",&search);
    empsearch(e,n,search);

    return 0;
}
    
