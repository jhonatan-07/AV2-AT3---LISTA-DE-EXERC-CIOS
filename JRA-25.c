// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-25 - Notas e aprovacao
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-25 - Notas e aprovacao                                 * \n");
    printf("\n************************************************************************ \n");

    float media;
    printf("\nDigite a media final do aluno: ");
    scanf("%f", &media);

    if (media >= 7.0)
        printf("\nAluno APROVADO.\n");
    else if (media >= 5.0)
        printf("\nAluno em RECUPERACAO.\n");
    else
        printf("\nAluno REPROVADO.\n");

    return 0;
}
