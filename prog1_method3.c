/*
write a c prog  to print the odd numbers between 1 to 100 by using for while loop
*/
#include <stdio.h>

int main(){
    printf("The odd numbers is:\n");
    for(int i = 1;i<=100;i++)
    {
        if(i%2==1){
            printf("%d\n",i);
        }
    }
    return 0;
}