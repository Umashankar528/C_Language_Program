#include <stdio.h>

int main(){
    //WAP to find max number from 3 numbers using ternary operators
    int num1, num2, num3, max;
    printf("Enter any three nnumbers:\n");
    scanf("%d%d%d",&num1,&num2,&num3);

    max=num1>num2?(num1>num3?num1:num3):(num2>num3?num2:num3);
    printf("Max number is: %d",max);

        return 0;
}