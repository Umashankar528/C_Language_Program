//write a program to table of a number by using while loop.
#include <stdio.h>

int main(){
    int num, i, t;
    printf("Enter any number:");
    scanf("%d",&num);
     
    i = 1;//initilization
    while(i<=10)//condition
    {
        t=num*i;
        printf("%d\n",t);
        i++;//updation
    }
    
    return 0;
}