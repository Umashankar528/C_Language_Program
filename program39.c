/*
WAP to addition of given number help with array
*/
#include <stdio.h>

int main(){
    int nums[5],sum=0,i;
    printf("Enter any 5 numbers:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&nums[i]);
        sum=sum+nums[i];
    }
    printf("Addition is: %d",sum);
    return 0;
}