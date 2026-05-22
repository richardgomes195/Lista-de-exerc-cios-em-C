// RCGF-29.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-29 - Numeros Pares de 0 a 50                           *\n");
    printf("************************************************************************\n\n");

    for (int i = 0; i <= 50; i += 2)
        printf("%d\n", i);

    return 0;
}
