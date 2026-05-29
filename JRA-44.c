// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-44 - Contar digitos de um numero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-44 - Contar digitos de um numero                       * \n");
    printf("\n************************************************************************ \n");

    long long n;
    int cont = 0;
    printf("\nDigite um numero positivo: ");
    scanf("%lld", &n);

    if (n == 0) cont = 1;
    while (n > 0) {
        n /= 10;
        cont++;
    }

    printf("\nQuantidade de digitos: %d\n", cont);

    return 0;
}
