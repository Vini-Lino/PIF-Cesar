#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};
    int maior, produtoMaior;

    for (int i = 0; i < 4; i++) {
        printf("\nLoja %d:\n", i + 1);

        for (int j = 0; j < 3; j++) {
            printf("Quantidade vendida do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);

            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\nTotal vendido por loja:\n");

    for (int i = 0; i < 4; i++) {
        int totalLoja = 0;

        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }

        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    maior = totalProduto[0];
    produtoMaior = 0;

    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > maior) {
            maior = totalProduto[j];
            produtoMaior = j;
        }
    }

    printf("\nProduto mais vendido: Produto %d\n", produtoMaior + 1);
    printf("Total de unidades vendidas: %d\n", maior);

    return 0;
}