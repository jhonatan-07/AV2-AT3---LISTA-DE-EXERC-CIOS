// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-35 - Numeros de Fibonacci (n termos)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-35 - Numeros de Fibonacci (n termos)                   * \n");
    printf("\n************************************************************************ \n");

    int n;
    printf("\nQuantos termos de Fibonacci deseja ver? ");
    scanf("%d", &n);

    long long a = 0, b = 1, c;
    printf("\nSequencia de Fibonacci:\n");
    for (int i = 0; i < n; i++) {
        printf("%lld\n", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
