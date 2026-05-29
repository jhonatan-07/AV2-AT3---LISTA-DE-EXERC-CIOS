// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-49 - Pedir senha ate acertar
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-49 - Pedir senha ate acertar                           * \n");
    printf("\n************************************************************************ \n");

    int senha;
    do {
        printf("\nDigite a senha: ");
        scanf("%d", &senha);
        if (senha != 1111)
            printf("Senha incorreta. Tente novamente.\n");
    } while (senha != 1111);

    printf("\nAcesso liberado!\n");

    return 0;
}
