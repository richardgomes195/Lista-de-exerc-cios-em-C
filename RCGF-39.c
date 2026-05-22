// RCGF-39.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-39 - Verificar se um numero e positivo                 *\n");
    printf("************************************************************************\n\n");

    float n;
    printf("Digite um numero positivo: ");
    scanf("%f", &n);
    while (n <= 0) {
        printf("Valor invalido. Digite um numero positivo: ");
        scanf("%f", &n);
    }
    printf("Numero aceito: %.2f\n", n);
    return 0;
}
