#include <stdio.h>
#include <stdlib.h>

int main (void){
    
    system ("cls");

    int n1,n2;

    printf("Digite a nota da n1: ");
    scanf("%d", &n1);

    printf("Digite a nota da n2: ");
    scanf("%d", &n2);

    float m;
    m = (n1 + n2) / 2.0;

    printf("Resultado da media: %.2f", m);

    return 0;

}