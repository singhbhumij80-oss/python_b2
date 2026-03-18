#include<stdio.h>
int main(){
   char name[]="gowtham";
   int vowals=0,consonant=0;
   int i=0;
   for(int i=0;i<7;i++)
   {
    if(name[i]=='a'||name[i]=='e'||name[i]=='i'||name[i]=='o'||name[i]=='u')
   
   vowals++;
   else 
   consonant++;
   }  
   printf("count of  vowal %d\n",vowals); 
   printf("count of consonant %d\n",consonant);
   


}
 