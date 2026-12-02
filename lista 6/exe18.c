#include <stdio.h>
#include <string.h>

int main() {
    char nomes[3][30], aux[30];

    for (int i = 0; i < 3; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%s", nomes[i]);
    }

    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    for (int i = 0; i < 3; i++) printf("%s\n", nomes[i]);
    return 0;
}