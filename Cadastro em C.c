#include <stdio.h>

int main() {
    int cadastrado = 0;
    int ativo = 0;
    int logado = 0;
    char opcao;

    printf("Deseja se cadastrar? (s/n)\n: ");
    scanf(" %c", &opcao);
    if (opcao == 's' || opcao == 'S') {
        cadastrado = 1;
        printf("\nCadastro realizado com sucesso!\n");
    } else {
        printf("\nCadastro n�o realizado.\n");
    }

    printf("\nDeseja ativar sua conta? (s/n)\n: ");
    scanf(" %c", &opcao);
    if (opcao == 's' || opcao == 'S') {
        ativo = 1;
        printf("\nConta ativada com sucesso!\n");
    } else {
        printf("\nConta n�o ativada.\n");
    }

    if (cadastrado == 1 && ativo == 1) {
        printf("\nDeseja se logar? (s/n)\n: ");
        scanf(" %c", &opcao);
        if (opcao == 's' || opcao == 'S') {
            logado = 1;
            printf("\nLogin realizado com sucesso!\n");
        } else {
            printf("\nLogin n�o realizado.\n");
        }
    }

    if (cadastrado == 1 && ativo == 1 && logado == 1) {
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
        printf("Tente novamente\n");
    }

    return 0;
}
