//write a program to print even numbers between 1 to 100b y using for loop
#include <stdio.h>

int main(){
    int num = 2; //initilization
    while(num<=100) //codition
    {
        printf("%d\t",num);
        num = num+2; //num+=2 (updation)
    }
    return 0;
}