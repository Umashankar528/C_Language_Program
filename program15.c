#include <stdio.h>
#include<ctype.h>

int main(){
    /*
    WAP to check eligibility for marriage as per old laws of india.
    */
   char gender;
   int age;

   //clrscr();
   printf("Enter your gender(M/F):\n");
   scanf("%c",&gender);
   //gender=getch();
   //gender=getchar();
   printf("Enter your age:\n");
   scanf("%d",&age);
   if(gender=='F')
  {
     if(age>=18){
         printf("congratulation! you are eligble for marriage!");
     }
     else
     {
         printf("Sorry you are not eligible for marriage!");
     }
    }
 else
 {
     if(age>=21)
     {
         printf("Congratulation! you are eligble for marriage:");
    }
     else
     {
         printf("Sorry you are not eligble for marriage");
     }

 }
 return 0;

 }

