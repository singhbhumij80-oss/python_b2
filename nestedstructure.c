#include<stdio.h>
#include<string.h>
struct address 
{
    int  hnumber;
    char state[100];
    int pincode;

};
struct student 
{
    int sid;
    char sname[100];
    struct address add;
} ;
int main()
{
    struct student s;
    s.sid=121;
    strcpy(s.sname,"sachin");
    s.add.hnumber=111;
    strcpy(s.add.state,"banglore");
    s.add.pincode=527006;
}
