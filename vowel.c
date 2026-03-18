#include<stdio.h>
void checkvowel(char ch) 
{
  if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
  printf("vowel");
else 
  printf("not vowel");
} 
int main() {
    char character; 
    scanf("%c",&character);
    checkvowel(character);
}