#include <stdio.h>
int main() {
    int n1, n2, n3, sum = 0, prime = 1;
    printf("Enter integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    sum = n1 +n2 +n3;
    printf("Sum: %d\n", sum);

    if(sum%2 == 0){
        printf("Sum is even\n");
    } else{
        printf("Sum is odd\n");
    }
    if (sum <= 1){
        printf("Sum is neither prime nor composite\n");
    } else{
        for(int i = 2; i <= sum/i; i++){
            if(sum%i == 0){
                prime = 0;
                break;
            }
        }
    }

    if(prime = 0){
        printf("Sum is prime\n");
    }else {
        printf("Sum is composite\n");
    }

    return 0;
}

