#include <stdio.h>

int main(){
    //write a c program to find max number from 3 numbers by using ternary operator.

    int num1 = 89;
    int num2 = 450;
    int num3 = 90;
    int max;

    max = num1>num2?(num1>num3?num1:num3):(num2>num3?num2:num3);
    printf("The max number is: %d",max);
    
    

    
    

    return 0;
}