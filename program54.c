/*
write a program to count numbers of words in a given string 
ex: my name is amit.
*//*
write a program to count enter string
*/
#include <stdio.h>
#include<string.h>
#include<ctype.h>


void  main(){
    char sent[100],ch;
    int wcount=0,x,len;
    printf("Enter setense:");
    gets(sent);
    len=strlen(sent);
    for(x=0;x<=len;x++){
        ch=sent[x];
        ch=toupper(ch);
        if(ch=='A'|| ch=='E'|| ch=='I'|| ch=='O' || ch=='U')
        wcount=wcount+1;//wcount++
    }
    printf("Numbers of wordshe: %d",wcount);
    

}
