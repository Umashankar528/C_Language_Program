#include <stdio.h>

int main(){
    //write a c prog to read perimeter of a circle in cm and then calculate radius of that circle.
    //formula: perimeter = 2*pi*r
    float radius;
    float pi;
    float perimeter;
    printf("Enter the radius:\n");
    scanf("%f",&radius);
    printf("Enter the pii:");
    scanf("%f",&pi);
    perimeter = 2*pi*radius;
    printf("The perimeter of the circle is:%f",perimeter);

    return 0;
}