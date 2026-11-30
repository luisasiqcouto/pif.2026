#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario ini, fim;
    int totalMin;

    printf("Inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    totalMin = duracao(ini, fim);

    printf("Duracao: %d minutos (%dh%02dmin)\n", totalMin, totalMin / 60, totalMin % 60);
    return 0;
}

int duracao(Horario ini, Horario fim) {
    int mIni = ini.hora * 60 + ini.minuto;
    int mFim = fim.hora * 60 + fim.minuto;
    return mFim - mIni;
}