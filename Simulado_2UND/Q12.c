#include <stdio.h>

#define TAM 10

int main() {
    float temperaturas[TAM];
    float soma = 0, media, maior;
    int posMaior = 0;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);

        soma += temperaturas[i];
    }

    media = soma / TAM;

    maior = temperaturas[0];

    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posMaior = i;
        }

        if (temperaturas[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Posicao da maior temperatura: %d\n", posMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);

    return 0;
}