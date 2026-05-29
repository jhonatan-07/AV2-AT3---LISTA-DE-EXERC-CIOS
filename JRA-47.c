// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-47 - Tabuada com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-47 - Tabuada com do...while                            * \n");
    printf("\n************************************************************************ \n");

    int n, i = 1;
    printf("\nDigite um numero: ");
    scanf("%d", &n);

    printf("\nTabuada de %d:\n", n);
    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);

    return 0;
}
