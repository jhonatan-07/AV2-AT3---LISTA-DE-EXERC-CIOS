// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-27 - Tabuada de um numero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-27 - Tabuada de um numero                              * \n");
    printf("\n************************************************************************ \n");

    int n;
    printf("\nDigite um numero: ");
    scanf("%d", &n);

    printf("\nTabuada de %d:\n", n);
    for (int i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);

    return 0;
}
