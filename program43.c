/*
write a c program to print below this pattern
A
B B 
C C C 
D D D D 
E E E E E 
*/
#include <stdio.h>

int main(){
    int r, c;
    for(r=65;r<70;r++)
    {
        for(c=65;c<=r;c++)
        {
            printf("%c ",r);
        }
        printf("\n");
    }
    return 0;
}