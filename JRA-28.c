// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-28 - Soma dos 100 primeiros numeros naturais
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-28 - Soma dos 100 primeiros numeros naturais           * \n");
    printf("\n************************************************************************ \n");

    int soma = 0;
    for (int i = 1; i <= 100; i++)
        soma += i;

    printf("\nA soma dos numeros de 1 a 100 e: %d\n", soma);

    return 0;
}
