// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-48 - Menu com opcao de sair
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-48 - Menu com opcao de sair                            * \n");
    printf("\n************************************************************************ \n");

    int op;
    do {
        printf("\n1 - Mensagem\n2 - Sair\nEscolha: ");
        scanf("%d", &op);

        if (op == 1)
            printf("Voce escolheu a mensagem!\n");
        else if (op != 2)
            printf("Opcao invalida.\n");
    } while (op != 2);

    printf("Saindo...\n");

    return 0;
}
