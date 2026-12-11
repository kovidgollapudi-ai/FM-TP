#include <stdio.h>
int main() {
    int h, m, s, n;
    printf("Enter time in seconds: ");
    scanf("%d", &n);

    h = n/3600;
    m = (n%3600)/60;
    s = n%60;

    printf("Time is %dhr:%dmin:%dsec", h,m,s);

    return 0;
}