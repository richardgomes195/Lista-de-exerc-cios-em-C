// RCGF-24.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-24 - Pode Votar?                                       *\n");
    printf("************************************************************************\n\n");

    int idade;
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 16)
        printf("Voce pode votar!\n");
    else
        printf("Voce nao pode votar ainda.\n");

    return 0;
}
