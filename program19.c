/*
write a program to check the quaedant;1,2,3,4 value of (x,y);
*/
#include <stdio.h>

int main(){
    int x, y;
    printf("Enter value point x and point y:\n");
    scanf("%d%d",&x,&y);
    if(x>0 && y>0)
        printf("Points are in first quadrant.");
    else if(x<0&&y>0)
    printf("Points are in second quadrant.");
    else if(x<0&&y<0)
    printf("Points are in third quadrant");
    else if(x>0&&y<0)
    printf("Points are in forth quadrant.");
    else
    printf("Unable to identify Quadrant.");

    
    return 0;
}