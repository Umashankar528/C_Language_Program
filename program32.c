/*
write a program to print below pattern
* * * * *
* * * * *
* * * * *
* * * * *
row = 4;
column = 5;

*/
#include <stdio.h>

int main(){
    int r,c;
    for(r=1;r<=4;r++){
        for(c=1;c<=5;c++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
