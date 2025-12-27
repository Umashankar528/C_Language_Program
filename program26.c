/*
write a c proogram to print the odd numbers between 1 to 100 by using for while loop.
*/
#include <stdio.h>

int main(){
    int i = 1;
    while(i<=100)
    {
        printf("%d\n",i);
        i=i+2;
    }
    return 0;
}
