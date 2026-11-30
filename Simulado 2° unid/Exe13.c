#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalLoja, totalProd[3] = {0, 0, 0}, maisVendido = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Loja %d, Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (int i = 0; i < 4; i++) {
        totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
            totalProd[j] += vendas[i][j];
        }
        printf("Total Loja %d: %d\n", i + 1, totalLoja);
    }

    for (int j = 1; j < 3; j++) {
        if (totalProd[j] > totalProd[maisVendido]) {
            maisVendido = j;
        }
    }

    printf("Produto mais vendido: Produto %d (%d unidades)\n", maisVendido + 1, totalProd[maisVendido]);
    return 0;
}