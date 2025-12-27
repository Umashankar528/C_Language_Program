#include <stdio.h>

int main(){
    //write a c prog to find the curved surface area of cylinder 
    //formula CSA = 2*pi*r*h
    float height;
    float radius;
    float pi = 3.14;
    float area;
    printf("enter height:\n");
    scanf("%f",&height);
    printf("enter radius:\n");
    scanf("%f",&radius);

    area = 2*3.14*radius*height;
    printf("The surface area of a cylinder is: %f",area);
    return 0;
}