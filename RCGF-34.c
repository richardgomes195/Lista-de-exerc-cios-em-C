// RCGF-34.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-34 - Verificar se um numero e primo                    *\n");
    printf("************************************************************************\n\n");

    int n, primo = 1;
    printf("Digite um numero: ");
    scanf("%d", &n);

    if (n < 2) primo = 0;
    for (int i = 2; i < n && primo; i++)
        if (n % i == 0) primo = 0;

    if (primo)
        printf("%d e primo.\n", n);
    else
        printf("%d nao e primo.\n", n);

    return 0;
}
