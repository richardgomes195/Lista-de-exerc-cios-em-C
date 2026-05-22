// RCGF-33.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-33 - Multiplos de 3 entre 1 e 30                       *\n");
    printf("************************************************************************\n\n");

    for (int i = 1; i <= 30; i++)
        if (i % 3 == 0)
            printf("%d\n", i);

    return 0;
}
