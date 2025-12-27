//write a program to print even number by using for loop.
#include <stdio.h>

int main(){
    int num;
    for(num = 1; num<=100; num)
    if(num%2==0){
        printf("%d\t",num);
        
    }
    return 0;
}