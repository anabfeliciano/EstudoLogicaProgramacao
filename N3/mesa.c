#include <stdio.h>

int main (void){
    int a = 7, b = 2;
    float r;
    r = a / b; printf("%.1f\n", r);
    r = (float) a / b; printf("%.1f\n", r);
    printf("%d\n", a % b);
    a += b * 3; printf("%d\n", a);
    a++; b--; printf("%d %d\n", a, b);
    printf("%d\n", 10 + 4 * 3 % 5);

    return 0;
}