#include <stdio.h>

int main(){
    int num1, num2 ,num3, num4, num5, result;
    printf("Enter any five number:\n");
    scanf("%d%d%d%d%d",&num1,&num2,&num3,&num4,&num5);
    result = num1+num2+num3+num4+num5;
    printf("The total number is: %d",result);
    return 0;
}