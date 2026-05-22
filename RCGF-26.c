// RCGF-26.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-26 - Contar de 1 a 10 (for)                            *\n");
    printf("************************************************************************\n\n");

    for (int i = 1; i <= 10; i++)
        printf("%d\n", i);

    return 0;
}
