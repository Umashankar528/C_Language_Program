/*
write a c program to print the odd numbers between1 to 100
by using for while loop
*/
#include <stdio.h>

int main(){
    int i = 1;
    printf("1 to 100 odd numbers:\n");
    while(i<100){
        if(i%2==1){
            printf("%d\n",i);
            
        }
        i++;
    }
    return 0;
}