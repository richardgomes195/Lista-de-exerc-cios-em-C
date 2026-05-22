// RCGF-51.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-51 - Contagem regressiva de 10 ate 1 (do while)        *\n");
    printf("************************************************************************\n\n");

    int i = 10;
    do {
        printf("%d\n", i);
        i--;
    } while (i >= 1);
    return 0;
}
