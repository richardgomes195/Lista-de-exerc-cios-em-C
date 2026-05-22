// RCGF-52.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-52 - Soma ate multiplo de 10                           *\n");
    printf("************************************************************************\n\n");

    int n, soma = 0;
    do {
        printf("Digite um numero: ");
        scanf("%d", &n);
        soma += n;
    } while (n % 10 != 0);
    printf("Soma total: %d\n", soma);
    return 0;
}
