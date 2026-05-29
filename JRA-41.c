// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-41 - Numero primo com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-41 - Numero primo com while                            * \n");
    printf("\n************************************************************************ \n");

    int n, i = 2, primo = 1;
    printf("\nDigite um numero: ");
    scanf("%d", &n);

    if (n < 2) primo = 0;
    while (i < n && primo) {
        if (n % i == 0) primo = 0;
        i++;
    }

    if (primo)
        printf("\n%d e PRIMO.\n", n);
    else
        printf("\n%d NAO e primo.\n", n);

    return 0;
}
