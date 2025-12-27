#include <stdio.h>

int main(){
    //write a c prog to chech that given number is positive or negative using ternary operator.

    int num;
    printf("Enter your number");
    scanf("%d",&num);

    num>0?printf("number is positive: %d",num):num<0?printf("number is negative %d",num):printf("number is zero:%d\n",num);
    return 0;
}