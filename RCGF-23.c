// RCGF-23.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-23 - Maior de Dois Numeros                             *\n");
    printf("************************************************************************\n\n");

    float a, b;
    printf("Digite dois numeros: ");
    scanf("%f %f", &a, &b);

    if (a > b)
        printf("O maior numero e: %.2f\n", a);
    else if (b > a)
        printf("O maior numero e: %.2f\n", b);
    else
        printf("Os dois numeros sao iguais.\n");

    return 0;
}
