// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-33 - Multiplos de 3 entre 1 e 30
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-33 - Multiplos de 3 entre 1 e 30                       * \n");
    printf("\n************************************************************************ \n");

    printf("\nMultiplos de 3 entre 1 e 30:\n");
    for (int i = 1; i <= 30; i++)
        if (i % 3 == 0)
            printf("%d\n", i);

    return 0;
}
