// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-56 - O Menu do Fast-Food Digital
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-56 - O Menu do Fast-Food Digital                       * \n");
    printf("\n************************************************************************ \n");

    int op;
    printf("\n=== CARDAPIO ===\n");
    printf("1 - Combo Hamburguer + Batata + Refri\n");
    printf("2 - Combo Pizza Brotinho + Refri\n");
    printf("3 - Combo Salada + Suco Natural\n");
    printf("4 - Combo Balde de Frango + Molho\n");
    printf("Escolha o combo: ");
    scanf("%d", &op);

    switch (op) {
        case 1: printf("\nCombo Hamburguer + Batata + Refri - R$ 30,00\n"); break;
        case 2: printf("\nCombo Pizza Brotinho + Refri - R$ 25,00\n"); break;
        case 3: printf("\nCombo Salada + Suco Natural - R$ 22,00\n"); break;
        case 4: printf("\nCombo Balde de Frango + Molho - R$ 35,00\n"); break;
        default: printf("\nOpcao invalida! Escolha de 1 a 4.\n");
    }

    return 0;
}
