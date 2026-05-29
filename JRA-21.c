// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-21 - Numero positivo ou negativo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-21 - Numero positivo ou negativo                       * \n");
    printf("\n************************************************************************ \n");

    float n;
    printf("\nDigite um numero: ");
    scanf("%f", &n);

    if (n > 0)
        printf("\nLucro: o numero e positivo.\n");
    else if (n < 0)
        printf("\nPrejuizo: o numero e negativo.\n");
    else
        printf("\nNeutro: o numero e zero.\n");

    return 0;
}
