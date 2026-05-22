// RCGF-16.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-16 - Multiplo de 3 e/ou 5                              *\n");
    printf("************************************************************************\n\n");

    int n;
    printf("Digite o numero do pedido: ");
    scanf("%d", &n);

    if (n % 3 == 0 && n % 5 == 0)
        printf("Parabens! Voce ganhou um refrigerante E uma sobremesa!\n");
    else if (n % 3 == 0)
        printf("Parabens! Voce ganhou um refrigerante!\n");
    else if (n % 5 == 0)
        printf("Parabens! Voce ganhou uma sobremesa!\n");
    else
        printf("Nenhum brinde dessa vez. Tente novamente!\n");

    return 0;
}
