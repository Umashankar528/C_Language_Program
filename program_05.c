#include <stdio.h>

int main(){
    int num1, num2, res;
    printf("Enter any two numbers:\n");
    scanf("%d%d",&num1,&num2);

    res=num1>num2?num1:num2;
    printf("max number is: %d",res);
    return 0;
}