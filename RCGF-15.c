// RCGF-15.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-15 - Quantas caixas cabem no caminhao                  *\n");
    printf("************************************************************************\n\n");

    float altC, largC, compC, altX, largX, compX;
    printf("Dimensoes do caminhao (altura largura comprimento em metros): ");
    scanf("%f %f %f", &altC, &largC, &compC);
    printf("Dimensoes da caixa (altura largura comprimento em metros): ");
    scanf("%f %f %f", &altX, &largX, &compX);

    int qtd = (int)(altC / altX) * (int)(largC / largX) * (int)(compC / compX);
    printf("Cabem %d caixas no caminhao.\n", qtd);

    return 0;
}
