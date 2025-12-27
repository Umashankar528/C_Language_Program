/*
write a c program max number among three number by using nested if statements
*/
#include <stdio.h>

int main(){
    int num1, num2, num3;
    printf("Enter any three numbers:\n");
    scanf("%d%d%d",&num1,&num2,&num3);

    if(num1>num2){
        if(num1>num3){
            printf("The max is num1:%d",num1);
        }
        else{
            printf("Max number is num3:%d",num3);
        }
    }
    else{
        if(num2>num3){
            printf("Max nnumber is num2:%d",num2);
        }
        else{
            printf("Max number is num3:%d",num3);
        }
        
    }
    
    return 0;
}