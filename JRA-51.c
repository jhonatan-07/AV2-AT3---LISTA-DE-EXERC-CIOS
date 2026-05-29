// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-51 - Contagem regressiva de 10 ate 1
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-51 - Contagem regressiva de 10 ate 1                   * \n");
    printf("\n************************************************************************ \n");

    int i = 10;
    do {
        printf("%d\n", i);
        i--;
    } while (i >= 1);

    return 0;
}
