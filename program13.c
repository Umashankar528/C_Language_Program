#include <stdio.h>

int main(){
    int num;
    printf("Enter any number:\n");
    scanf("%d",&num);
    if(num%2==0)
    {
        printf("This number is an even number:");
    }
    else{
        printf("This number is an odd number:");
    }
    return 0;
}