// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-36 - Contar ate 10 com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-36 - Contar ate 10 com while                           * \n");
    printf("\n************************************************************************ \n");

    int i = 1;
    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}
