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
    for(r=1;r<=5;r++)
    {
        for(c=1;c<=r;c++)
        {
            printf("%c ",(r+64));
        }
        printf("\n");
    }
    return 0;
}