#include<stdio.h>
#include<string.h>
struct student 
{
    int usn;
    char stuname[100];
    float marks;
}; 
int main()
{
    struct student st[50];
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i=0;i<n;i++)
    { 
       printf("\nStudent %d details:\n", i + 1);
        printf("Enter USN: ");
        scanf("%d", &st[i].usn);
        printf("Enter Name: ");
        //getchar();
        scanf("%s",st[i].stuname);
        //fgets(st[i].stuname,sizeof(st[i].stuname),stdin);
        printf("Enter Marks: ");
        scanf("%f", &st[i].marks); //no use of & in strrings //use fgets in thics 
    }
    printf("\nDisplaying Results:\n");
    for(int i=0;i<n;i++)
    {
        printf("\nStudent %d details\n",i+1);
        printf("USN: %d NAME: %s MARKS: %.2f",st[i].usn,st[i].stuname,st[i].marks);
    } 
}