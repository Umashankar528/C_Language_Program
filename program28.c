#include <stdio.h>

int main(){
    //WAP to print table of 2 to 20 numbers by using nested loop.
    int num,i,t;
    for(num=2;num<=20;num++)
    {
        for(i=1;i<=10;i++)
        {
            
            t=num*i;
            printf("%d\t",t);
        }
        printf("\n");
    }
    return 0;
}