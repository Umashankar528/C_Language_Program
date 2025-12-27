#include <stdio.h>

int main(){
    float peri, r;
    const float pi = 3.14;
    printf("Enter peri of circle:\n");
    scanf("%f",&peri);

    r=peri/(2*3.14);
    printf("Radius of a circle is: %.3f",r);

    return 0;
}