/*
write a program to print blow this pattern
*/
#include <stdio.h>

int main(){
    int r, c;
    for(r=64;r<=90;r++){
        for(c=64;c<r;c++){
            printf("%c ",r);
        }
        printf("\n");
    }
    return 0;
}