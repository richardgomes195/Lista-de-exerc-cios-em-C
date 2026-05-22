// RCGF-55.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-55 - Ler numeros e mostrar o maior (ate negativo)       *\n");
    printf("************************************************************************\n\n");

    float n, maior = -1;
    do {
        printf("Digite um numero (negativo para encerrar): ");
        scanf("%f", &n);
        if (n >= 0 && n > maior) maior = n;
    } while (n >= 0);

    if (maior >= 0)
        printf("O maior numero positivo foi: %.2f\n", maior);
    else
        printf("Nenhum numero positivo foi digitado.\n");
    return 0;
}
