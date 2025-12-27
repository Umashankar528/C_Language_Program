#include <stdio.h>

int main(){
    //Write a c prog to find max number from 3 numbers by using ternary operator
     int num1 = 30;
     int num2 = 90;
     int num3 = 110;
     int max;
     //using ternary operator
     max = (num1>num2 && num1>num3)?num1:(num2>num1 && num2>num3)?num2:num3;
     printf("The greqator number is: %d",max);
    return 0;
}
    //max=(num1>num2 && num1>num3)?num1:(num2>num1 && num2>num3)?num2:num3;
