//write a program to check that enter number is prime number or not by using for loop.
/*
ex: num=11
1) 1 to 11: count==2
2)2 to 11: count ==1
3)1 to 10: count==1
4) 2 to 10 count==0
*/
#include <stdio.h>

int main(){
int num, i, count=0;
    printf("Enter a number:");
    scanf("%d",&num);
    for (i = 1; i<=num;i++)
    {
        if(num%i==0)
        count++;//count = count+1;
    }
    if(count==2)
    printf("Entered number is a prime number.");
    else
    printf("Entered number is not a prime number,");
    
    return 0;
}