/*
WAP to read 10 numbers in an array and search an items on that array.
*/
#include <stdio.h>

int main(){
    int arr[10],svalue,x,status=1;
    printf("Enter any 10 numbers:\n");
    for(x=0;x<10;x++)
    {
        scanf("%d",&arr[x]);//5 13 15 16 10

    }
    printf("Enter a number to search:");
    scanf("%d",&svalue);
    for(x=0;x<10;x++)
    {
        if(arr[x]==svalue)
        {
            status=x;
            break;
        }
    }
    if(status>=0){
        printf("Search item found in array at index: %d",status);
    }else{
        printf("Search item is not available in the array.");
    }
    return 0;
}