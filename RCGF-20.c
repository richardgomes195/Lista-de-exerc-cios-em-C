// RCGF-20.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-20 - Ano Bissexto                                      *\n");
    printf("************************************************************************\n\n");

    int ano;
    printf("Digite um ano: ");
    scanf("%d", &ano);

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        printf("%d e um ano bissexto (366 dias).\n", ano);
    else
        printf("%d nao e um ano bissexto (365 dias).\n", ano);

    return 0;
}
