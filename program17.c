/*
WAP to perform arithmetic operation on two numbers on the basic of user choice by using switch statements.
*/
#include <stdio.h>
 #include<stdlib.h>

int main(){
    float num1, num2, result;
    char operation;
    printf("Enter any 2 numbers:\n");
    scanf("%f%f",&num1,&num2);

    printf("Enter operation(+,-,*,/):");
    
    
    scanf(" %c",&operation);
   // fflush(stdin);

    switch(operation)
    {
        case '+':
        result = num1+num2;
        break;
        case '-':
        result = num1-num2;
        break;
        case '*':
        result = num1*num2;
        break;
        case '/':
        result = num1/num2;
        break;
        default:
        result = 0;
        printf("Invalid operation!");
    }
    printf("result is: %f",result);
    
    return 0;
}