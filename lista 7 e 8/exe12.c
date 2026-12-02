#include <stdio.h>

char verificaVencedor(char t[3][3]);

int main() {
    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    int jogadas = 0, lin, col;
    char jogador = 'X', venc = ' ';

    while (jogadas < 9 && venc == ' ') {
        for (int i = 0; i < 3; i++) {
            printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
            if (i < 2) printf("---|---|---\n");
        }

        printf("Jogador %c (linha e coluna 0-2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Posicao invalida!\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        venc = verificaVencedor(tab);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---|---|---\n");
    }

    if (venc != ' ') printf("Vencedor: %c\n", venc);
    else printf("Empate!\n");

    return 0;
}

char verificaVencedor(char t[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (t[i][0] != ' ' && t[i][0] == t[i][1] && t[i][1] == t[i][2]) return t[i][0];
        if (t[0][i] != ' ' && t[0][i] == t[1][i] && t[1][i] == t[2][i]) return t[0][i];
    }
    if (t[0][0] != ' ' && t[0][0] == t[1][1] && t[1][1] == t[2][2]) return t[0][0];
    if (t[0][2] != ' ' && t[0][2] == t[1][1] && t[1][1] == t[2][0]) return t[0][2];
    return ' ';
}