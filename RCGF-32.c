// RCGF-32.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-32 - Quadrado dos numeros de 1 a 10                    *\n");
    printf("************************************************************************\n\n");

    for (int i = 1; i <= 10; i++)
        printf("%d^2 = %d\n", i, i * i);

    return 0;
}
