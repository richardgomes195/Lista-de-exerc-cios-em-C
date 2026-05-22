// RCGF-43.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-43 - Soma dos pares entre 1 e 100 (while)              *\n");
    printf("************************************************************************\n\n");

    int i = 2, soma = 0;
    while (i <= 100) {
        soma += i;
        i += 2;
    }
    printf("Soma dos pares de 1 a 100: %d\n", soma);
    return 0;
}
