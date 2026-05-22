// RCGF-58.c
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************************************************************\n");
    printf("* Aluno: Richard Caua Gomes Ferreira - RA 0024126                      *\n");
    printf("* Programa RCGF-58 - Calculadora de Bolso de 4 Operacoes               *\n");
    printf("************************************************************************\n\n");

    float a, b;
    char op;
    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);

    switch (op) {
        case '+': printf("Resultado: %.2f\n", a + b); break;
        case '-': printf("Resultado: %.2f\n", a - b); break;
        case '*': printf("Resultado: %.2f\n", a * b); break;
        case '/':
            if (b != 0) printf("Resultado: %.2f\n", a / b);
            else printf("Erro: divisao por zero.\n");
            break;
        default: printf("Operacao matematica nao reconhecida.\n");
    }
    return 0;
}
