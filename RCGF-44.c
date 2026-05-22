// RCGF-44.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-44 - Contar digitos de um numero                       *\n");
    printf("************************************************************************\n\n");

    long long n;
    int cont = 0;
    printf("Digite um numero positivo: ");
    scanf("%lld", &n);
    if (n == 0) cont = 1;
    while (n > 0) {
        n /= 10;
        cont++;
    }
    printf("O numero possui %d digito(s).\n", cont);
    return 0;
}
