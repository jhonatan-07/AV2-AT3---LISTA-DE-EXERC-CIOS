// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-55 - Ler numeros e mostrar o maior (ate digitar negativo)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-55 - Ler numeros e mostrar o maior                     * \n");
    printf("\n************************************************************************ \n");

    float n, maior = -1;
    printf("\nDigite numeros positivos (negativo para encerrar):\n");
    do {
        scanf("%f", &n);
        if (n >= 0 && n > maior)
            maior = n;
    } while (n >= 0);

    if (maior >= 0)
        printf("\nO maior numero informado foi: %.2f\n", maior);
    else
        printf("\nNenhum numero positivo foi digitado.\n");

    return 0;
}
