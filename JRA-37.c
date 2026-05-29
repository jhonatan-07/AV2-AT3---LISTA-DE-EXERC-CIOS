// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-37 - Soma de numeros ate digitar zero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-37 - Soma de numeros ate digitar zero                  * \n");
    printf("\n************************************************************************ \n");

    float n, soma = 0;
    printf("\nDigite numeros (0 para encerrar):\n");
    scanf("%f", &n);
    while (n != 0) {
        soma += n;
        scanf("%f", &n);
    }

    printf("\nSoma total: %.2f\n", soma);

    return 0;
}
