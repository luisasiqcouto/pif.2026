#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int num, base, exp;

    printf("Numero para somar digitos: ");
    scanf("%d", &num);
    printf("Soma dos digitos: %d\n", somaDigitos(num));

    printf("Base e expoente: ");
    scanf("%d %d", &base, &exp);
    printf("Potencia: %ld\n", potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n < 10) return n;
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) return 1;
    return (long)base * potencia(base, exp - 1);
}