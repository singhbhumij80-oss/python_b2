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
    struct student st;
    st.usn=121;
    strcpy(st.stuname,"sachin");
    st.marks=90.25;
    printf("USN %d\nNAME %s\nMARKS %f",st.usn,st.stuname,st.marks);
}