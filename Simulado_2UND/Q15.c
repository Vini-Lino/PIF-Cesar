#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int posicao = -1;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        fgets(convidados[i], sizeof(convidados[i]), stdin);
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }

    printf("\nDigite o nome que deseja procurar: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            posicao = i + 1;
            break;
        }
    }

    if (posicao != -1) {
        printf("\nConvidado encontrado na posicao %d!\n", posicao);
    } else {
        printf("\nConvidado nao encontrado na lista.\n");
    }

    return 0;
}