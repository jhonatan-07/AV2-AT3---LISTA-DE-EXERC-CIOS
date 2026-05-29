// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-53 - Confirmar saida com 's'
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-53 - Confirmar saida com s                             * \n");
    printf("\n************************************************************************ \n");

    char op;
    do {
        printf("\n=== MENU DE CADASTRO ===\n");
        printf("(Operacoes do sistema aqui)\n");
        printf("Deseja sair? (s para sair): ");
        scanf(" %c", &op);
    } while (op != 's');

    printf("Sistema encerrado.\n");

    return 0;
}
