// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-52 - Soma ate o numero ser multiplo de 10
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-52 - Soma ate o numero ser multiplo de 10              * \n");
    printf("\n************************************************************************ \n");

    int n;
    float soma = 0;
    do {
        printf("Digite um numero: ");
        scanf("%d", &n);
        soma += n;
    } while (n % 10 != 0);

    printf("\nSoma total: %.2f\n", soma);

    return 0;
}
