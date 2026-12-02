#include <stdio.h>

typedef struct { int hora, minuto; } Hora;
typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int calculaMinutos(Veiculo v);

int main() {
    Veiculo v;
    int mins, horasCobradas;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Entrada (h m): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (h m): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    mins = calculaMinutos(v);
    horasCobradas = mins / 60;
    if (mins % 60 > 0) horasCobradas++;

    printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.0);
    return 0;
}

int calculaMinutos(Veiculo v) {
    int ent = v.entrada.hora * 60 + v.entrada.minuto;
    int sai = v.saida.hora * 60 + v.saida.minuto;
    return sai - ent;
}