// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-43 - Soma dos pares entre 1 e 100
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-43 - Soma dos pares entre 1 e 100                      * \n");
    printf("\n************************************************************************ \n");

    int i = 2, soma = 0;
    while (i <= 100) {
        soma += i;
        i += 2;
    }

    printf("\nSoma dos pares entre 1 e 100: %d\n", soma);

    return 0;
}
