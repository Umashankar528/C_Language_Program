/*
write a program to add any two numbers by using UDF: passing parameters but no return type
*/
#include <stdio.h>
void sum(int num1, int num2);//Declaration

int main(){
    int num1,num2;
    printf("Enter any two numbers:");
    scanf("%d%d",&num1,&num2);
    sum(num1,num2);//calling
    return 0;
}
void sum(int num1,int num2)//function dfinition
{
    int result;
   result = num1+num2;
   printf("The sum of two numbers is:%d",result);
}

