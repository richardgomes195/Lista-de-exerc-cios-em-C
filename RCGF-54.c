// RCGF-54.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-54 - Validar numero entre 1 e 5                        *\n");
    printf("************************************************************************\n\n");

    int n;
    do {
        printf("Digite o nivel de dificuldade (1 a 5): ");
        scanf("%d", &n);
        if (n < 1 || n > 5) printf("Valor invalido. Tente novamente.\n");
    } while (n < 1 || n > 5);
    printf("Nivel %d selecionado!\n", n);
    return 0;
}
