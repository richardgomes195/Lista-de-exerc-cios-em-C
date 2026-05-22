// RCGF-25.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-25 - Notas e Aprovacao                                 *\n");
    printf("************************************************************************\n\n");

    float media;
    printf("Digite a media final do aluno: ");
    scanf("%f", &media);

    if (media >= 7.0)
        printf("Aprovado!\n");
    else if (media >= 5.0)
        printf("Em recuperacao.\n");
    else
        printf("Reprovado.\n");

    return 0;
}
