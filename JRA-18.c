// Aluno: JHONATAN RAFAEL - RA 0028480
// Programa JRA-18 - Login simples
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n************************************************************************ \n");
    printf("\n* Aluno: JHONATAN RAFAEL - RA  0028480                                * \n");
    printf("\n* Programa JRA-18 - Login simples                                     * \n");
    printf("\n************************************************************************ \n");

    char usuario[50], senha[50];
    char usuarioCorreto[] = "aluno";
    char senhaCorreta[] = "1234";

    printf("\nUsuario: ");
    scanf("%s", usuario);
    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, usuarioCorreto) == 0 && strcmp(senha, senhaCorreta) == 0)
        printf("\nAcesso permitido! Bem-vindo a biblioteca digital.\n");
    else
        printf("\nAcesso negado! Usuario ou senha incorretos.\n");

    return 0;
}
