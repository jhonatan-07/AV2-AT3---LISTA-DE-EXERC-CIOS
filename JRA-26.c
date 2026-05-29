// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-26 - Contar de 1 a 10
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-26 - Contar de 1 a 10                                  * \n");
    printf("\n************************************************************************ \n");

    for (int i = 1; i <= 10; i++)
        printf("%d\n", i);

    return 0;
}
