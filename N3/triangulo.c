#include <stdio.h>
#include <stdlib.h>

int main (void){
    system ("cls");

    float l1,l2,l3,e,i,d;
    printf("Digite o l1 do triangulo: ");
    scanf("%f", &l1);
    printf("Digite o l2 do triangulo: ");
    scanf("%f", &l2);
    printf("Digite o l3 do triangulo: ");
    scanf("%f", &l3);

    // 1. Primeiro descarta o que não é triângulo e encerra cedo
    if (a >= b + c || b >= a + c || c >= a + b) {
        printf("Nao forma triangulo\n");
        return 0;
    }

    // 2. Se passou, classifica direto sem precisar de blocos aninhados
    if (a == b && b == c) {
        printf("Equilatero\n");
    } else if (a == b || a == c || b == c) {
        printf("Isosceles\n");
    } else {
        printf("Escaleno\n");
    }

    return 0;
}