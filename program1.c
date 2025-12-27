/*
write a c program to count the number of digits input use.
ex:- user input 100
 count = 0;
 count=count+1
 count=0+1=1+1=2+1=3
100/10=10
10/10=1
1/10=0
*/
#include <stdio.h>

int main(){
    int i, num, count = 0;
    printf("Enter digit:");
    scanf("%d",&num);
    for(i=num;i!=0;i=i/10){
        count=count+1;
    }
    printf("Total number of digits is: %d",count);
    return 0;
}