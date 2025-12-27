/*
write a c prog  to print the odd numbers between 1 to 100 by using for while loop
*/
#include <stdio.h>

int main(){
    int i;
    i = 1;
    while(i<=100)
    {
        if(i%2==1){
            printf("%d\n",i);
        }
        i++;
    }
    return 0;
}