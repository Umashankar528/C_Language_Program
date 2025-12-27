#include <stdio.h>

int main(){
    int r, c;
    for(r=1;r<=5;r++)
    {
        for(c=0;c<=r;c++)
        {
            printf("A ");
        }
        printf("\n");
    }
    return 0;
}