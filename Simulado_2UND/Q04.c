#include <stdio.h>

int main() {
    int idade;
    float renda, valorSolicitado;

    printf("Digite sua idade, renda, e o valor solicitado para o emprestimo, nessa ordem, separados por espaços: ");
    scanf("%d %f %f", &idade, &renda, &valorSolicitado);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0) {
        if (valorSolicitado <= renda * 10) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
