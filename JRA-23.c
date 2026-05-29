// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-23 - Maior de dois numeros
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-23 - Maior de dois numeros                             * \n");
    printf("\n************************************************************************ \n");

    float a, b;
    printf("\nDigite dois numeros: ");
    scanf("%f %f", &a, &b);

    if (a > b)
        printf("\nO maior numero e: %.2f\n", a);
    else if (b > a)
        printf("\nO maior numero e: %.2f\n", b);
    else
        printf("\nOs dois numeros sao iguais.\n");

    return 0;
}
