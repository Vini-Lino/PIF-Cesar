#include <stdio.h>
#include <string.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario usuario;

    printf("Digite o nome do usuario: ");
    fgets(usuario.nome, sizeof(usuario.nome), stdin);
    usuario.nome[strcspn(usuario.nome, "\n")] = '\0';

    printf("Digite o nivel de acesso (1 - Visitante, 2 - Usuario, 3 - Administrador): ");
    scanf("%d", (int *)&usuario.nivel);

    printf("\nUsuario: %s\n", usuario.nome);
    printf("Permissoes: ");

    switch (usuario.nivel) {
        case VISITANTE:
            printf("apenas leitura.\n");
            break;

        case USUARIO:
            printf("leitura e escrita.\n");
            break;

        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios.\n");
            break;

        default:
            printf("nivel de acesso invalido.\n");
            break;
    }

    return 0;
}