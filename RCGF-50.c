// RCGF-50.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-50 - Numero positivo obrigatorio (do while)            *\n");
    printf("************************************************************************\n\n");

    float n;
    do {
        printf("Digite um valor positivo para deposito: ");
        scanf("%f", &n);
        if (n <= 0) printf("Valor invalido. Tente novamente.\n");
    } while (n <= 0);
    printf("Deposito de R$ %.2f realizado com sucesso!\n", n);
    return 0;
}
