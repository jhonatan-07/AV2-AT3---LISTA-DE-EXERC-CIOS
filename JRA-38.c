// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-38 - Senha correta
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-38 - Senha correta                                     * \n");
    printf("\n************************************************************************ \n");

    char senha[50];
    char correta[] = "1234";

    printf("\nDigite a senha: ");
    scanf("%s", senha);
    while (strcmp(senha, correta) != 0) {
        printf("Senha incorreta. Tente novamente: ");
        scanf("%s", senha);
    }

    printf("\nAcesso liberado!\n");

    return 0;
}
