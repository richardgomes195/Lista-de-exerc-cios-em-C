// RCGF-49.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-49 - Pedir senha ate acertar (do while)                *\n");
    printf("************************************************************************\n\n");

    int senha;
    do {
        printf("Digite a senha: ");
        scanf("%d", &senha);
        if (senha != 1111)
            printf("Senha incorreta. Tente novamente.\n");
    } while (senha != 1111);
    printf("Acesso liberado!\n");
    return 0;
}
