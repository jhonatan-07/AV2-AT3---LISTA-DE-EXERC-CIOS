// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-30 - Fatorial de um numero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-30 - Fatorial de um numero                             * \n");
    printf("\n************************************************************************ \n");

    int n;
    printf("\nDigite um numero: ");
    scanf("%d", &n);

    long long fat = 1;
    for (int i = 2; i <= n; i++)
        fat *= i;

    printf("\nFatorial de %d = %lld\n", n, fat);

    return 0;
}
