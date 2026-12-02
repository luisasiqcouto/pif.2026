#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define JOGOS 5

int main() {
    int jogos[JOGOS][6], num, repetido;
    srand(time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        int j = 0;
        while (j < 6) {
            num = rand() % 60 + 1;
            repetido = 0;
            for (int k = 0; k < j; k++) {
                if (jogos[i][k] == num) repetido = 1;
            }
            if (!repetido) {
                jogos[i][j] = num;
                j++;
            }
        }
    }

    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < 6; j++) printf("%02d ", jogos[i][j]);
        printf("\n");
    }
    return 0;
}