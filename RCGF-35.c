// RCGF-35.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-35 - Sequencia de Fibonacci (n termos)                 *\n");
    printf("************************************************************************\n\n");

    int n;
    printf("Quantos termos de Fibonacci deseja ver? ");
    scanf("%d", &n);

    long long a = 0, b = 1, tmp;
    for (int i = 0; i < n; i++) {
        printf("%lld\n", a);
        tmp = a + b;
        a = b;
        b = tmp;
    }

    return 0;
}
