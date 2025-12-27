/*
WAP to find addition of 2 numbers by using UDF: no passing parameters but return type
NOTE 1: Return type of a function 
*/
#include <stdio.h>
int add();//function declaration

int main(){
    int result;
     result = add();//function calling and strong return value
     printf("The sum of two numbers is: %d",result);

    
    return 0;
}
int add()//function definition
{
    int num1,num2,sum;
    printf("Enter any two numbers:");
    scanf("%d%d",&num1,&num2);
    sum=num1+num2;
    return sum;//return type of function

}