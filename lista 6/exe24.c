#include <stdio.h>

typedef struct {
    char nome[40];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta d[5];
    int totalCal = 0, idxMais = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento, peso(g) e calorias: ");
        scanf("%s %f %d", d[i].nome, &d[i].peso, &d[i].calorias);
        totalCal += d[i].calorias;
        if (d[i].calorias > d[idxMais].calorias) idxMais = i;
    }

    for (int i = 0; i < 5; i++) {
        printf("%s - %.1fg - %d kcal\n", d[i].nome, d[i].peso, d[i].calorias);
    }
    printf("Total de calorias: %d\n", totalCal);
    printf("Mais calorico: %s\n", d[idxMais].nome);
    return 0;
}