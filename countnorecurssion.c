#include<stdio.h>
int countdigit(int n)
{
  if (n==0)
  return n;
return 1+countdigit(n/10); 

} 
int main() 
{
  printf("%d",countdigit);
}
