#include <stdio.h>

int main(){
    //WAP to read any three number from the user and print addition of that 3 numbers

    int num1, num2, num3, result;
    printf("Enter any three number:\n");
    scanf("%d%d%d",&num1,&num2,&num3);

    result = num1+num2+num3;
    printf("The sum of any three number is: %d",result);
    return 0;
}