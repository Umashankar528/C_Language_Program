/*
ex: 345%10 = 5
100%10 = 
0
270%2 = 2

to find all digits other than last digit we have to divide that number by 10 
ex: 
*/
//write a prog to count a a enter number
#include <stdio.h>

int main(){
    int num, x, dcount = 0;
    printf("enter number:");
    scanf("%d",&num);
    for(x=num;x>0;x>x/10)// formula to count number = x/=10
    {
        dcount=dcount+1;//count++
    }
    printf("Number of digits: %d",dcount);

    return 0;
}