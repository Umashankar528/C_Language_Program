/*
write a c program to print below this pattern
            *
           * *
          * * *
         * * * *
        * * * * *
*/
#include <stdio.h>

int main()
{
    int r, c, space;
    for (r = 1; r <= 5; r++)
    {
        for (space = 1; space <= (5 - r); space++)
        {
            printf(" ");
        }
        for (c = 1; c <= r; c++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}