#include <stdio.h>
#include <stdlib.h>

int main(void) {
    system("cls");

    int total, minutos_totais, h, m, s;

    printf("Escreva um numero inteiro de segundos: ");
    scanf("%d", &total);

    minutos_totais = total / 60;
    s = total % 60;

    h = minutos_totais / 60;
    m = minutos_totais % 60;

    printf("%d segundos -> %dh %dmin %ds\n", total, h, m, s);

    return 0;
}