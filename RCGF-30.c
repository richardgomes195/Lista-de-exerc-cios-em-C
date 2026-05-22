// RCGF-30.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-30 - Fatorial de um Numero                             *\n");
    printf("************************************************************************\n\n");

    int n;
    long long fat = 1;
    printf("Digite um numero: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        fat *= i;

    printf("Fatorial de %d = %lld\n", n, fat);
    return 0;
}
