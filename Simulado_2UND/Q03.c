#include <stdio.h>

int main() {
    int idade, dia;
    float valor = 40.00;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1 a 7) (1 = Domingo, ..., 7 = Sábado): ");
    scanf("%d", &idade);

    if (idade < 12 || idade > 60 || dia == 4) {
        valor = 20.00;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);

    return 0;
}