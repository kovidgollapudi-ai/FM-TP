#include <stdio.h>
int main() {
    int pass, i;
    printf("Please set password: ");
    scanf("%d", &pass);

    for(int n = 1; n<=3; n++){
        printf("Welcome user! Please input password to continue: ");
        scanf("%d", &i);

        if( i == pass){
            printf("Access granted.");
            break;
        } else {
            printf("Access denied. %d attempts remaining\n", 3-n);
        }
    }
    return 0;
}