// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-39 - Verificar se um numero e positivo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-39 - Verificar se um numero e positivo                 * \n");
    printf("\n************************************************************************ \n");

    float n;
    printf("\nDigite um numero positivo: ");
    scanf("%f", &n);
    while (n <= 0) {
        printf("Valor invalido. Digite um numero positivo: ");
        scanf("%f", &n);
    }

    printf("\nNumero positivo aceito: %.2f\n", n);

    return 0;
}
