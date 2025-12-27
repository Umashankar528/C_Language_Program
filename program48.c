/*
write a c program to check given number prime or not.
1. A number divide 1 and itself is called prime number.
ex:- 11 so 11 divide only 1 and itself is prime number.
2. 10 is divide 1,2,5 and itself so 10 is divide many number is not prime number 
*/
#include <stdio.h>

int main(){
    int num, i, count=0;
    printf("Enter any number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++){
        if(num%i==0){
            count=count+1;
        }
    }
    if(count==2){
        printf("This is prime number:");
    }else{
        printf("This is not prime number:");
    }
    
    return 0;
}
