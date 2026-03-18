#include<stdio.h> 
void checkvc()
{
    char ch;
    scanf("%c",&ch);
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') 
    printf("vowel");
else 
printf("consonant");

} 
int main()
{
    checkvc();
}