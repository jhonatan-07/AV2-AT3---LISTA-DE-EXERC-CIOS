// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-19 - Ordem crescente (tres numeros)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-19 - Ordem crescente (tres numeros)                    * \n");
    printf("\n************************************************************************ \n");

    float a, b, c, temp;
    printf("\nDigite tres numeros: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    printf("\nOrdem crescente: %.2f, %.2f, %.2f\n", a, b, c);

    return 0;
}
