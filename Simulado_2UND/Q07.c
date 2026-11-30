#include <stdio.h>

int IsPrimeNumber(int n);

int main() {
    int N;

    printf("Digite um numero inteiro: ");
    scanf("%d", &N);

    printf("Numeros primos de 1 ate %d:\n", N);

    for (int i = 2; i <= N; i++) {
        if (IsPrimeNumber(i)) {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}

int IsPrimeNumber(int n) {
    if (n < 2) {
        return 0;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}
