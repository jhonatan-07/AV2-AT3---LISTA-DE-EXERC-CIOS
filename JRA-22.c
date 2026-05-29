// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-22 - Par ou impar
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-22 - Par ou impar                                      * \n");
    printf("\n************************************************************************ \n");

    int n;
    printf("\nDigite um numero: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("\nO numero %d e PAR.\n", n);
    else
        printf("\nO numero %d e IMPAR.\n", n);

    return 0;
}
