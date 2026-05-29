// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-15 - Quantas caixas cabem dentro do caminhao
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-15 - Quantas caixas cabem dentro do caminhao           * \n");
    printf("\n************************************************************************ \n");

    float ch, cl, cc;
    float bh, bl, bc;

    printf("\nDimensoes do caminhao (altura largura comprimento em metros): ");
    scanf("%f %f %f", &ch, &cl, &cc);
    printf("Dimensoes da caixa (altura largura comprimento em metros): ");
    scanf("%f %f %f", &bh, &bl, &bc);

    int qh = (int)(ch / bh);
    int ql = (int)(cl / bl);
    int qc = (int)(cc / bc);
    int total = qh * ql * qc;

    printf("\nCabem %d caixas no caminhao.\n", total);

    return 0;
}
