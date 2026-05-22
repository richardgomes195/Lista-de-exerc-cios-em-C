// RCGF-45.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-45 - Menu ate escolher sair                            *\n");
    printf("************************************************************************\n\n");

    int op = 0;
    while (op != 3) {
        printf("\n1 - Opcao A\n2 - Opcao B\n3 - Sair\nEscolha: ");
        scanf("%d", &op);
        if (op == 1) printf("Voce escolheu A.\n");
        else if (op == 2) printf("Voce escolheu B.\n");
        else if (op == 3) printf("Saindo...\n");
        else printf("Opcao invalida.\n");
    }
    return 0;
}
