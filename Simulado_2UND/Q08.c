#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int numero, base, exp;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("Digite a base e o expoente da potencia, separados por espaco: ");
    scanf("%d %d", &base, &exp);

    printf("Soma dos digitos: %d\n", somaDigitos(numero));
    printf("Resultado da potencia: %ld\n", potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n == 0) {
        return 0;
    }

    int digito = n % 10;

    if (digito < 0) {
        digito = -digito;
    }

    return digito + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    return base * potencia(base, exp - 1);
}
