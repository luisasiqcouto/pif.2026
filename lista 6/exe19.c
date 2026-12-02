#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][30];
    int idxLongo = 0, idxCurto = 0, mesmaLetra = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%s", nomes[i]);
        if (strlen(nomes[i]) > strlen(nomes[idxLongo])) idxLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[idxCurto])) idxCurto = i;
        if (nomes[i][0] == nomes[0][0]) mesmaLetra++;
    }

    printf("Mais longo: %s\n", nomes[idxLongo]);
    printf("Mais curto: %s\n", nomes[idxCurto]);
    printf("Mesma inicial do primeiro: %d\n", mesmaLetra);
    return 0;
}