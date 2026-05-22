// RCGF-28.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-28 - Soma dos 100 primeiros numeros naturais            *\n");
    printf("************************************************************************\n\n");

    int soma = 0;
    for (int i = 1; i <= 100; i++)
        soma += i;

    printf("Soma de 1 a 100: %d\n", soma);
    return 0;
}
