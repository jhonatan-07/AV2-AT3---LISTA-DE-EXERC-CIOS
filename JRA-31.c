// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-31 - Contagem regressiva
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-31 - Contagem regressiva                               * \n");
    printf("\n************************************************************************ \n");

    printf("\nContagem regressiva:\n");
    for (int i = 10; i >= 1; i--)
        printf("%d\n", i);

    return 0;
}
