/*
write a program to print below pattern
1
1 2
1 2 3 
1 2 3 4
1 2 3 4 5
Analysis:total r=5; c=5;
when r = 5, c=5
for r=1;r<=5;r++
c=1;c<=r;c++ 

*/
#include <stdio.h>

int main(){
    int r, c;
    for(r=1;r<=5;r++)
    {
        for(c=1;c<=r;c++)
        {
            printf("%d ",c);
        }
        printf("\n");
    }
    return 0;
}