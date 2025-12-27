#include <stdio.h>

int main(){
    int i, num, count = 0;
    printf("Enter number of digits:");
    scanf("%d",&num);
    i=num;
    do
    {
        i=i/10;
        count=count+1;
    }while(i!=0);
    printf("Total number of digit: %d",count);
    return 0;
}