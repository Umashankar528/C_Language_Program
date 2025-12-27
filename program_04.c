#include <stdio.h>

int main(){
    //write a program any two numbers from the user and find man number among them by using ternary operator.

    int num1, num2;
    printf("Enter any two number:\n");
    scanf("%d%d",&num1,&num2);

    num1>num2?printf("max number is: %d", num1):printf("max number is: %d",num2);
    return 0;
}