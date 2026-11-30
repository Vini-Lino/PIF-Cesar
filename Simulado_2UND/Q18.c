#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[4];
    float soma = 0, media;
    int maiorIndice = 0;

    for (int i = 0; i < 4; i++) {
        printf("\nFuncionario %d:\n", i + 1);

        printf("Nome: ");
        fgets(funcionarios[i].nome, sizeof(funcionarios[i].nome), stdin);
        funcionarios[i].nome[strcspn(funcionarios[i].nome, "\n")] = '\0';

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }

        soma += funcionarios[i].salario;
    }

    media = soma / 4;

    for (int i = 1; i < 4; i++) {
        if (funcionarios[i].salario > funcionarios[maiorIndice].salario) {
            maiorIndice = i;
        }
    }

    printf("\n--- Resultado ---\n");

    printf("Funcionario com maior salario:\n");
    printf("Nome: %s\n", funcionarios[maiorIndice].nome);
    printf("Codigo: %d\n", funcionarios[maiorIndice].codigo);
    printf("Salario: R$ %.2f\n", funcionarios[maiorIndice].salario);

    printf("\nMedia salarial: R$ %.2f\n", media);

    printf("\nFuncionarios com salario abaixo da media:\n");

    for (int i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            float novoSalario = funcionarios[i].salario * 1.10;

            printf("%s - Salario atual: R$ %.2f | Com reajuste: R$ %.2f\n",
                   funcionarios[i].nome,
                   funcionarios[i].salario,
                   novoSalario);
        }
    }

    return 0;
}