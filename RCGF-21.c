// RCGF-21.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-21 - Numero Positivo ou Negativo                       *\n");
    printf("************************************************************************\n\n");

    float n;
    printf("Digite um numero: ");
    scanf("%f", &n);

    if (n > 0)
        printf("Lucro! Numero positivo.\n");
    else if (n < 0)
        printf("Prejuizo! Numero negativo.\n");
    else
        printf("Neutro! O valor e zero.\n");

    return 0;
}
