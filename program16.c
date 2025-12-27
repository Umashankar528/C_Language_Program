/*
WAP to find smallest number among three numbers using ladder if 
*/
#include <stdio.h>

int main(){
    int num1, num2, num3;
    printf("enter any three number:\n");
    scanf("%d%d%d",&num1,&num2,&num3);

    if(num1<num2 && num1<num3)
    {
        printf("Smallest number is: %d",num1);
    }
    else if(num2<num1 && num2<num3)
    {
        printf("Smallest number is: %d",num2);
    }
    else if(num3<num1 && num3<num1)
    {
        printf("Smallest number is: %d",num3);
    }
    else if(num1==num2 && num1==num3)
    {
        printf("Numbers are equals.");
    }
    else{
        printf("Unable to identify smallest number.");
    }
    return 0;
}