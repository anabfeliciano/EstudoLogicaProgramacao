#include <stdio.h>
#include <stdlib.h>

int main (void){
    system ("cls");

    int ano;
    scanf("%d", &ano);
    if ((ano % 4 == 0 && ano % 100 != 0) || ano % 400 == 0)
     printf("Bissexto\n");
     else
      printf("Nao bissexto\n");
    return 0;
}
