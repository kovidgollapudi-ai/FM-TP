#include <stdio.h>
int main() {
    int n, bill= 0;
    printf("Enter number of units consumed: ");
    scanf("%d", &n);

    if(n<=100){
        bill = n*5;
    }else if(n<=300){
        bill = (n-100)*8 + 100*5;
    }else if(n > 300){
        bill = (n-300)*10 + 100*5 + 200*8;
    }
    printf("Total bill amount is: %d", bill);

    return 0;
}