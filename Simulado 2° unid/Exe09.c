#include <stdio.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main() {
    float peso, altura, imc;

    printf("Peso (kg): ");
    scanf("%f", &peso);
    printf("Altura (m): ");
    scanf("%f", &altura);

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f - ", imc);
    classificaIMC(imc);

    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } else if (imc <= 24.9) {
        printf("Peso normal\n");
    } else if (imc <= 29.9) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}