#include <stdio.h>
#define TAM 10

int main() {
    float temp[TAM], soma = 0, media, maior;
    int posMaior = 0, acima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Temperatura dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acima++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior: %.2f (posicao %d)\n", maior, posMaior);
    printf("Dias acima da media: %d\n", acima);

    return 0;
}