// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-42 - Quantidade de numeros impares digitados
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-42 - Quantidade de numeros impares digitados           * \n");
    printf("\n************************************************************************ \n");

    int n, cont = 0, i = 0;
    printf("\nDigite 10 numeros:\n");
    while (i < 10) {
        scanf("%d", &n);
        if (n % 2 != 0) cont++;
        i++;
    }

    printf("\nQuantidade de impares: %d\n", cont);

    return 0;
}
