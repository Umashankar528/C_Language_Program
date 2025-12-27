/*
WAP  to find area of a circle by using UDF: no passing parameters but return type.
formula = pii*r*r
*/
#include <stdio.h>
float area();// function declaration

int main()//outpot
{
    float result;
    result = area();// function calling with strong return.
    printf("The area of a circle is:\n%f",result);
    
    return 0;
}
float area()//function definition(IP)
{
    float pi = 3.14, radius,result;
    printf("Enter radius:");
    scanf("%f",&radius);
    result = pi*radius*radius;
    return result;//function return
}