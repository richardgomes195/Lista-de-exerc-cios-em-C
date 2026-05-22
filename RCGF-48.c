// RCGF-48.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-48 - Menu com opcao de sair (do while)                 *\n");
    printf("************************************************************************\n\n");

    int op;
    do {
        printf("\n1 - Mensagem\n2 - Sair\nEscolha: ");
        scanf("%d", &op);
        if (op == 1)
            printf("Voce escolheu a mensagem!\n");
        else if (op != 2)
            printf("Opcao invalida.\n");
    } while (op != 2);
    printf("Saindo...\n");
    return 0;
}
