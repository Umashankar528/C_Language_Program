/*
write a prog to print below pattern:
              *
            *   *
           *  *  *
          *  * *  *
         *  *  * * *
          Analysis: total r:5, total c:5
          when r=1, c=1
               r=2, c=2
               ..
               r=5, c=5
Analysis: total r:5, total c:5
when r=1, c=1, sp=4
r=2, c=2, sp=3
..
r=5, c=4, sp=0    

r=1;r<=5;r++
c=1;c<=r;c++
A)sp=1;sp<=(5-r);sp++
B)sp=r;sp<=4;sp++
*/
#include <stdio.h>

int main(){
    int r, c, sp;
    for(r=1;r<=5;r++)// outer loop(row)
    {
        for(sp=1;sp<=(5-r);sp++)//Inner loop(space)
        {
            printf(" ");
        }
        for(c=1;c<=r;c++) //inner loop(column)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}