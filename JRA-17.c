// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-17 - O Sensor do Parque Tematico
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-17 - O Sensor do Parque Tematico                       * \n");
    printf("\n************************************************************************ \n");

    float altura;
    printf("\nDigite a altura em centimetros: ");
    scanf("%f", &altura);

    if (altura >= 140)
        printf("\nLUZ VERDE - Acesso liberado! Boa diversao!\n");
    else
        printf("\nLUZ VERMELHA - Acesso negado. Altura minima: 140 cm.\n");

    return 0;
}
