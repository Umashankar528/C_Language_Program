/*
write a c program to find the largest number among three numbers by using nested if statements.
*/
#include <stdio.h>

int main(){
    int num1, num2, num3, result;
    printf("Enter any three numbers:\n");
    scanf("%d%d%d",&num1,&num2,&num3);

    if(num1>num2){
        if(num1>num3){
            printf("The largest number is:%d",num1);
        }else{
            printf("The largest number is:%d",num3);
        }
    }else{
        if(num2>num1){
            if(num2>num3){
                printf("The largest number is:%d",num2);
            }
            else{
                printf("The largest number is:%d",num3);
            }  
        }
        else{
            printf("Enter numbers are equals:");
        }
    }
        
    return 0;
}