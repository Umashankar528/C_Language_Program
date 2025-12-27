/*
write a c program to print the following pattern
*/
#include <stdio.h>

int main(){
    int r, c, sp;
    for(r=1;r<=5;r++){
        for(sp=1;sp<=5-r;sp++){
            printf(" ");
        }
        for(c=1;c<=r;c++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}