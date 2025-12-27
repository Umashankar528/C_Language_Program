/*
write a program to count enter string
*/
#include <stdio.h>
#include<string.h>

void  main(){
    char sent[100],ch;
    int wcount=0,x,len;
    printf("Enter setense:");
    gets(sent);
    len=strlen(sent);
    for(x=0;x<=len;x++){
        ch=sent[x];
        if(ch==' ' || ch==',' || ch==';' || ch=='.' || ch=='?' || ch=='!' || ch=='_')
        wcount=wcount+1;//wcount++
    }
    printf("Numbers of words: %d",wcount);
    

}
