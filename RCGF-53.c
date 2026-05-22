// RCGF-53.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-53 - Confirmar saida com 's'                           *\n");
    printf("************************************************************************\n\n");

    char op;
    do {
        printf("\nRealizando operacao...\n");
        printf("Deseja sair? (s para sair): ");
        scanf(" %c", &op);
    } while (op != 's');
    printf("Programa encerrado.\n");
    return 0;
}
