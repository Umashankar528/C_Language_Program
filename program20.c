/*
write a program the concept of entry and exit control loop in c.
*/
#include <stdio.h>

int main(){
    int x, y, z;
    //example of for loop
    for(x=10; x<=5; x++)
    {
        printf("Value of x=%d",x);
    }
    //ecxample of while loop
    y=10;//initiliazation
    while(y<=5)//condition
    {
        printf("value of y=%d",y);
    }
    z=10;
    do 
    {
        printf("value of z=%d\n",z);
        z++;//updation
    }while(z<=5);
    printf("for and while loop not execute bcoz both are entry control loop only\n do while loop is only one time execute bcoz it is exit control loop!");

    return 0;
}