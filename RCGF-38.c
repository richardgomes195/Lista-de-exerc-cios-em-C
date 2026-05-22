// RCGF-38.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-38 - Senha correta                                     *\n");
    printf("************************************************************************\n\n");

    char senha[50];
    printf("Digite a senha: ");
    scanf("%s", senha);
    while (strcmp(senha, "1234") != 0) {
        printf("Senha incorreta. Tente novamente: ");
        scanf("%s", senha);
    }
    printf("Acesso liberado!\n");
    return 0;
}
