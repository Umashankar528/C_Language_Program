#include <stdio.h>

int main(){
    /*
    WAP to find max number between any two number.
    */
   //variable declaration
   int num1, num2;

   //for entering any two number
   printf("Enter any two numbers:\n");

   //for read variable address
   scanf("%d%d",&num1,&num2);

   //checking condition true
   if(num1>num2)
   {
    //print num1 max
    printf("num1 is max: %d",num1);
   }
   
   //checking number false
   else{

    //print num2 max
    printf("num2 is max: %d",num2);
   }
    return 0;
}