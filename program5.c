#include <stdio.h>

int main(){
    int r ,c ,s;
    for (int r = 1; r <=5; r++)
    {
       for (int s = r; s<=4; s++)
       {
         printf(" ");
       }
       for (int c = 1; c <=r; c++)
       {
        printf("* ");
       }
       
       printf("\n");
       
    }
    
    return 0;
}