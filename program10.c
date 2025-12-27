#include <stdio.h>

int main(){
    int num;
    printf("enter any number:\n");
    scanf("%d",&num);
    num>0?printf("number is positive:"):num==0?printf("number is zero:"):printf("number is negative:");
    return 0;
}