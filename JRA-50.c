// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-50 - Numero positivo obrigatorio
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-50 - Numero positivo obrigatorio                       * \n");
    printf("\n************************************************************************ \n");

    float n;
    do {
        printf("\nDigite um valor positivo para deposito: ");
        scanf("%f", &n);
        if (n <= 0)
            printf("Valor invalido. Digite um numero positivo.\n");
    } while (n <= 0);

    printf("\nDeposito de R$ %.2f realizado com sucesso!\n", n);

    return 0;
}
