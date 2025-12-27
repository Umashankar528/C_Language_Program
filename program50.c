/*
write a prog to print length, uppercase, lowescase and reverse
*/
#include <stdio.h>
#include<string.h>

int main(){
    char str[30];
    int x;
    printf("Enter a string:");
    gets(str);
    x=strlen(str);
    printf("Length of string is %d\n",x);
    strupr(str);
    printf("Uppercase of string is: %s\n",str);
    strlwr(str);
    printf("Lowercase of string is: %s\n",str);
    strrev(str);
    printf("reverse of string is:%s\n",str);
    return 0;
}