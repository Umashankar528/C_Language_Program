/*
WAP to addition of given number help with array
*/
 #include <stdio.h>
 
 int main(){
    int num[5],sum;
    printf("Enter number:");
    scanf("%d%d%d%d%d",&num[0],&num[1],&num[2],&num[3],&num[4]);
    sum=num[0]+num[1]+num[2]+num[3]+num[4];
    printf("Addition is: %d",sum);
    return 0;
 }