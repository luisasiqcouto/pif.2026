#include <stdio.h>
#define TAM 10

int main() {
    float notas[TAM], soma = 0, media, maior, menor;
    int acima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
        if (i == 0) {
            maior = notas[i];
            menor = notas[i];
        } else {
            if (notas[i] > maior) maior = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }
    }

    media = soma / TAM;
    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) acima++;
    }

    printf("Media: %.2f\nMaior: %.2f\nMenor: %.2f\nAcima da media: %d\n", media, maior, menor, acima);
    return 0;
}