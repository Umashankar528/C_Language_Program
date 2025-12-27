/*
write a c program to demonstrare a string compare and copy strin
*/
#include <stdio.h>
#include<string.h>

int main(){
    int str1[20], str2[30];
    int x;

    printf("enter str1 string:");
    gets(str1);
    printf("enter str2 string:");
    gets(str2);
    x=strcmp(str1,str2);
    if(x==0){
        printf("Both string are same. \n");
    }else{
        printf("Both string are different.\n");
    }
    strcpy(str2,str1);
    printf("After str1 and str2 coping str1 is now str2 is: %s",str2);

    return 0;
}