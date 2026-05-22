// RCGF-37.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-37 - Soma de numeros ate digitar zero                  *\n");
    printf("************************************************************************\n\n");

    float n, soma = 0;
    printf("Digite numeros (0 para encerrar):\n");
    scanf("%f", &n);
    while (n != 0) {
        soma += n;
        scanf("%f", &n);
    }
    printf("Soma total: %.2f\n", soma);
    return 0;
}
