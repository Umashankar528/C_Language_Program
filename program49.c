/*
write a program to demonstrate ina string
*/
#include <stdio.h>

int main(){
    char mystr[20];
    printf("Enter a string: ");
    //scanf("%s",&mystr);
    gets(mystr);
    printf("You have enterd: %s",mystr);
    return 0;
}