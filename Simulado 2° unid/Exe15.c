#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30], busca[30];
    int achou = 0;

    for (int i = 0; i < 5; i++) {
        printf("Convidado %d: ", i + 1);
        scanf("%s", convidados[i]);
    }

    printf("Buscar nome: ");
    scanf("%s", busca);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("Esta na lista na posicao %d.\n", i + 1);
            achou = 1;
            break;
        }
    }

    if (achou == 0) {
        printf("Nao esta na lista.\n");
    }

    return 0;
}