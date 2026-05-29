// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-59 - O Assistente de Direcao (GPS Sem Mapa)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-59 - O Assistente de Direcao                           * \n");
    printf("\n************************************************************************ \n");

    char dir;
    printf("\nDigite a direcao (N/S/L/O): ");
    scanf(" %c", &dir);

    switch (dir) {
        case 'N': printf("\nSeguir para o Norte.\n"); break;
        case 'S': printf("\nSeguir para o Sul.\n"); break;
        case 'L': printf("\nVirar a Leste (Direita).\n"); break;
        case 'O': printf("\nVirar a Oeste (Esquerda).\n"); break;
        default:  printf("\nComando invalido! Pare o robo.\n");
    }

    return 0;
}
