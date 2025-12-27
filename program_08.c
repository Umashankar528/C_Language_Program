#include <stdio.h>

int main(){
    //WAP to find of area of a rectangle
    float l,b,area;
    printf("Enter length and width of rectangle:\n");
    scanf("%f%f",&l,&b);

    area = l*b;
    printf("Area of rectangle is: %.2f",area);
    return 0;
}