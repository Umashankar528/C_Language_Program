/*
write a c program to print the following pattern
*/
#include <stdio.h>

int main(){
    int r, c;
    for(r=1;r<=5;r++){
        for(c=1;c<=r;c++){
            printf("%C ",'A'+c-1);
        }
        printf("\n");
    }
    return 0;
}