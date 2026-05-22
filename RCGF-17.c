// RCGF-17.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-17 - Sensor do Parque Tematico                         *\n");
    printf("************************************************************************\n\n");

    float altura;
    printf("Digite a altura em centimetros: ");
    scanf("%f", &altura);

    if (altura >= 140)
        printf("LUZ VERDE - Acesso liberado!\n");
    else
        printf("LUZ VERMELHA - Acesso negado. Altura minima: 140cm.\n");

    return 0;
}
