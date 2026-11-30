#include <stdio.h>

int main() {
    char msg[100];
    int k;

    printf("Digite a mensagem em maiusculas: ");
    gets(msg);
    printf("Digite k: ");
    scanf("%d", &k);

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    puts(msg);
    return 0;
}