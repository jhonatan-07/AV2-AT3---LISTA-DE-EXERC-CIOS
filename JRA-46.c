// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-46 - Contar de 1 a 10 com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-46 - Contar de 1 a 10 com do...while                  * \n");
    printf("\n************************************************************************ \n");

    int i = 1;
    do {
        printf("%d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}
