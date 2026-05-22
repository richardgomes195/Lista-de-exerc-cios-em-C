// RCGF-22.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-22 - Par ou Impar                                      *\n");
    printf("************************************************************************\n\n");

    int n;
    printf("Digite um numero: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("%d e PAR.\n", n);
    else
        printf("%d e IMPAR.\n", n);

    return 0;
}
