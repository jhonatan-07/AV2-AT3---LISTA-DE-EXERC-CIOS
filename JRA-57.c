// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-57 - A Central do Brinquedo Eletronico
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-57 - A Central do Brinquedo Eletronico                 * \n");
    printf("\n************************************************************************ \n");

    char cor[20];
    printf("\nDigite a cor que acendeu (Verde/Amarelo/Vermelho): ");
    scanf("%s", cor);

    if (strcmp(cor, "Verde") == 0)
        printf("\nO urso diz: Vamos brincar la fora!\n");
    else if (strcmp(cor, "Amarelo") == 0)
        printf("\nO urso diz: Estou ficando com soninho...\n");
    else if (strcmp(cor, "Vermelho") == 0)
        printf("\nO urso diz: Estou com fome, hora do lanche!\n");
    else
        printf("\nCor desconhecida. *pisca as luzes*\n");

    return 0;
}
