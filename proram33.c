/*
write a program to print this pattern below
*
* *
* * *
* * * * 
* * * * *
Analysis:asmtotal row: 5, total column: 5
when r=1 then c1
when r=2 then c2
when r=3 then c3

...
when r=5 then c=5
r=1 to 5
c=1 to c<=r
*/

#include <stdio.h>

int main(){
    int r, c;
    for(r=1;r<=5;r++){
        for(c=1;c<=r;c++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}