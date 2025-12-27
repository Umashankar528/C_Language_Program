#include <stdio.h>

int main(){
    int r ,c ,s;
    for (int r = 1; r <=5; r++)
    {
       for (int s = 1; s<=r-1; s++)
       {
         printf(" ");
       }
       for (int c = r; c <=5; c++)
       {
        printf("* ");
       }
       
       printf("\n");
       
    }
    
    return 0;
}