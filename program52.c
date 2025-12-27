/*
write a prog to check that the entered string is a palindrom string or not
*/
#include <stdio.h>
#include<string.h>

int main(){
    char str[30], Temp_str[30];
    printf("Enter any string:");
    gets(str);
    strcpy(Temp_str,str);
    strrev(str);
    if(strcmp(Temp_str,str)==0)
    printf("String is a palindrom strinng:");
    else
    printf("String is a not palindrom string:");
    return 0;
}