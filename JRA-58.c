// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-58 - Calculadora de 4 Operacoes
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-58 - Calculadora de 4 Operacoes                        * \n");
    printf("\n************************************************************************ \n");

    float a, b;
    char op;
    printf("\nDigite: numero operacao numero (ex: 10 + 5): ");
    scanf("%f %c %f", &a, &op, &b);

    switch (op) {
        case '+': printf("\nResultado: %.2f\n", a + b); break;
        case '-': printf("\nResultado: %.2f\n", a - b); break;
        case '*': printf("\nResultado: %.2f\n", a * b); break;
        case '/':
            if (b != 0) printf("\nResultado: %.2f\n", a / b);
            else printf("\nErro: divisao por zero.\n");
            break;
        default: printf("\nOperacao matematica nao reconhecida.\n");
    }

    return 0;
}
