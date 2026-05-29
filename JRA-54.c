// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-54 - Validar numero entre 1 e 5
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-54 - Validar numero entre 1 e 5                        * \n");
    printf("\n************************************************************************ \n");

    int n;
    do {
        printf("\nEscolha o nivel de dificuldade (1 a 5): ");
        scanf("%d", &n);
        if (n < 1 || n > 5)
            printf("Valor invalido! Digite entre 1 e 5.\n");
    } while (n < 1 || n > 5);

    printf("\nNivel %d selecionado. Boa sorte!\n", n);

    return 0;
}
