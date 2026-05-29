// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-14 - Tipo de Triangulo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-14 - Tipo de Triangulo                                 * \n");
    printf("\n************************************************************************ \n");

    float a, b, c;
    printf("\nDigite os tres lados do triangulo: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == b && b == c)
        printf("\nTriangulo Equilatero (todos os lados iguais).\n");
    else if (a == b || b == c || a == c)
        printf("\nTriangulo Isosceles (dois lados iguais).\n");
    else
        printf("\nTriangulo Escaleno (todos os lados diferentes).\n");

    return 0;
}
