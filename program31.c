//write a program to givin number getting factorial
#include <stdio.h>

int main(){
    int num, x, fact = 1;
    printf("Enter any number:");
    scanf("%d",&num);
    for(x=num;x>=1;x--){
        fact = fact*x;
    }
    printf("The factorial is:%d",fact,num);
    return 0;
}