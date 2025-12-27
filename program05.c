#include <stdio.h>

int main(){
    float perimeter;
    float radius;
    float pii = 3.14;
    printf("Enter the perimeter of the circle(in cm):\n");
    //input the perimeter value
    scanf("%f",&perimeter);
    //formula: radius = perimeter/2*pii.

    radius = perimeter/(2*3.14);
    printf("Radius of the circle is: %f",radius);

    return 0;
}