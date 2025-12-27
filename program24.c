#include <stdio.h>

int main(){
    int num = 2;
    do {
        printf("%d\t",num);
        num=num+2;
    }while(num<=100);
    return 0;
}