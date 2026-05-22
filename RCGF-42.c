// RCGF-42.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-42 - Quantidade de numeros impares digitados            *\n");
    printf("************************************************************************\n\n");

    int n, cont = 0, i = 0;
    while (i < 10) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &n);
        if (n % 2 != 0) cont++;
        i++;
    }
    printf("Quantidade de impares: %d\n", cont);
    return 0;
}
