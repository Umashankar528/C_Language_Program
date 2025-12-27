#include <stdio.h>

int main(){
    int i,num,count=0;
    printf("Enter num of digits:");
    scanf("%d",&num);
    i=num;
    while(i!=0){
        count=count+1;
        i=i/10;
    }
    printf(" Total number is: %d",count);
    return 0;
}