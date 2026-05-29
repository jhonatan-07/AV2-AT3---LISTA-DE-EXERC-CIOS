// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-16 - Multiplo de 3 e/ou 5
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-16 - Multiplo de 3 e/ou 5                              * \n");
    printf("\n************************************************************************ \n");

    int pedido;
    printf("\nDigite o numero do pedido: ");
    scanf("%d", &pedido);

    if (pedido % 3 == 0 && pedido % 5 == 0)
        printf("\nParabens! Voce ganhou um refrigerante E uma sobremesa!\n");
    else if (pedido % 3 == 0)
        printf("\nParabens! Voce ganhou um refrigerante!\n");
    else if (pedido % 5 == 0)
        printf("\nParabens! Voce ganhou uma sobremesa!\n");
    else
        printf("\nSem premio desta vez.\n");

    return 0;
}
