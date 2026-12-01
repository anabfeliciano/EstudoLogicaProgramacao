#include <stdio.h>
#include <stdlib.h>

#define pi 3.14159

int main(void) {

    system ("cls");

    float a, r, c;

    printf("Digite o raio de um circulo: ");
    scanf("%f", &r);

    a = pi * r * r;
    c = 2 * pi * r;

    printf("Resultado da area: %.2f\n", a);
    printf("Resultado do comprimento da circunferencia: %.2f\n", c);

    return 0;
}