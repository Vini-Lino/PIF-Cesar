#include <stdio.h>
#include <string.h>

int main() {
    char mensagem[200];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    fgets(mensagem, sizeof(mensagem), stdin);
    mensagem[strcspn(mensagem, "\n")] = '\0';

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    k = k % 26;
    if (k < 0) {
        k += 26;
    }

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
        }
    }

    printf("Mensagem criptografada:\n");
    puts(mensagem);

    return 0;
}



//  professor, eu entendo que o intuito era usar o gets... mas eu TENTEI usar o gets... e esse erro aparece:
//  Q14.c: In function ‘main’:
//  Q14.c:8:5: error: implicit declaration of function ‘gets’; did you mean ‘fgets’? [-Wimplicit-function-declaration]
//      8 |     gets(mensagem);
//        |     ^~~~
//        |     fgets
// então eu TENHO que usar o fgets... perdão por isso
// aparentemente, pelo que eu pesquisei... o gets() foi removido do padrão C11 por questões de vulnerabilidade e segurança... eu não tenho como usar algo
// que eu não tenho acesso