// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-29 - Numeros pares de 0 a 50
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-29 - Numeros pares de 0 a 50                           * \n");
    printf("\n************************************************************************ \n");

    printf("\nNumeros pares entre 0 e 50:\n");
    for (int i = 0; i <= 50; i += 2)
        printf("%d\n", i);

    return 0;
}
