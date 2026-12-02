#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, passados = 0;

    printf("Digite dia e mes: ");
    scanf("%d %d", &dia, &mes);

    for (int i = 0; i < mes - 1; i++) {
        passados += dmes[i];
    }
    passados += dia;

    printf("Dias passados: %d\nDias faltantes: %d\n", passados, 365 - passados);
    return 0;
}