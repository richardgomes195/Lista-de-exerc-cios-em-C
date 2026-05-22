// RCGF-57.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-57 - Central do Brinquedo Eletronico                   *\n");
    printf("************************************************************************\n\n");

    char cor[20];
    printf("Digite a cor que acendeu: ");
    scanf("%s", cor);

    if (strcmp(cor, "Verde") == 0)
        printf("O urso diz: Vamos brincar la fora!\n");
    else if (strcmp(cor, "Amarelo") == 0)
        printf("O urso diz: Estou ficando com soninho...\n");
    else if (strcmp(cor, "Vermelho") == 0)
        printf("O urso diz: Estou com fome, hora do lanche!\n");
    else
        printf("Cor desconhecida. *pisca as luzes*\n");

    return 0;
}
