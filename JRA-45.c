// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-45 - Menu ate escolher sair
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-45 - Menu ate escolher sair                            * \n");
    printf("\n************************************************************************ \n");

    int op = 0;
    while (op != 3) {
        printf("\n=== MENU ===\n");
        printf("1 - Opcao A\n");
        printf("2 - Opcao B\n");
        printf("3 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &op);

        if (op == 1) printf("Voce escolheu a Opcao A.\n");
        else if (op == 2) printf("Voce escolheu a Opcao B.\n");
        else if (op == 3) printf("Encerrando o sistema...\n");
        else printf("Opcao invalida.\n");
    }

    return 0;
}
