#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario inicio, fim;
    int minutosTotais;

    printf("Digite o horario de inicio (hora e minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horario de fim (hora e minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    minutosTotais = duracao(inicio, fim);

    printf("\nDuracao em minutos: %d minutos\n", minutosTotais);
    printf("Duracao no formato: %dh%02dmin\n",
           minutosTotais / 60, minutosTotais % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int inicioMinutos = ini.hora * 60 + ini.minuto;
    int fimMinutos = fim.hora * 60 + fim.minuto;

    return fimMinutos - inicioMinutos;
}
