/*
WAP to print below pattern
Analysis total row 5, total column:5
when r=1, c=5 (5 times) (6-r)
when r=2, c=4 (4 times) (6-2)
...
when r=5, c=1 (1 time ) (6-r)
A) r=1;r<=5;r++
c=1;c<=6-r;c++

B)r=1;r<=5;r++
c=r;
*/
#include <stdio.h>

int main(){
    int r,c;
    for(r=1;r<=5;r++){
        for(c=1;c<=(6-r);c++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}