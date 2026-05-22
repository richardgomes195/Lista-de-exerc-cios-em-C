// RCGF-47.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-47 - Tabuada de um numero (do while)                   *\n");
    printf("************************************************************************\n\n");

    int n, i = 1;
    printf("Digite um numero: ");
    scanf("%d", &n);
    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);
    return 0;
}
