// RCGF-18.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-18 - Login Simples                                     *\n");
    printf("************************************************************************\n\n");

    char usuario[50], senha[50];
    printf("Usuario: ");
    scanf("%s", usuario);
    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, "biblioteca") == 0 && strcmp(senha, "1234") == 0)
        printf("Acesso permitido! Bem-vindo.\n");
    else
        printf("Acesso negado! Usuario ou senha incorretos.\n");

    return 0;
}
