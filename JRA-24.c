// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-24 - Pode votar?
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-24 - Pode votar?                                       * \n");
    printf("\n************************************************************************ \n");

    int idade;
    printf("\nDigite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 16)
        printf("\nVoce PODE votar.\n");
    else
        printf("\nVoce NAO pode votar ainda.\n");

    return 0;
}
