#include <stdio.h>

int main(){
    //WAP to check the given number is an even or odd.
    int number;
    printf("Enter any number:\n");
    scanf("%d",&number);
    if(number%2==0){
        printf("given number is even:");
    }
    else{
        printf("given number is odd:");
    }
    return 0;
}