#include<stdio.h>
#include<string.h>
union student
{
    int sid;
    char sname[100];
};
    int main(){
        union student s;
        s.sid=121;
        printf("%d",s.sid);
        strcpy(s.sname,"sachin");
        printf("%s",s.sname);
    }
    

