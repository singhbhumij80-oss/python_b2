#include<stdio.h>
int main(){
  int fact (int n) {
    if (n==1)
    return 1;
return n*fact(n-1);
  }  
  {
    printf("%d",fact(5));
  } 
} 



//#include<stdio.h>
//int main(){
  //int fact (int n) {
   // if (n==1)
   // return 1;
//return n+fact(n-1);
 // } 
 // {
 //   printf("%d",fact(5));
  //} 
//}