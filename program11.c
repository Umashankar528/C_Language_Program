/*
write a program to find simple intrest 
formula: SI= p*r*t/100
*/
#include <stdio.h>

int main(){
    float p, t, r, si;

    printf("Enter your p,r,t:\n");
    scanf("%f%f%f",&p,&r,&t);
    si = p*r*t/100;
    printf("your intrest is:%f",si);

    
    
    return 0;
}