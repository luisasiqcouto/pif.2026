#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor val;
} Registro;

int main() {
    Registro r[3];

    for (int i = 0; i < 3; i++) {
        int t;
        printf("Tipo (0-Int, 1-Float, 2-Char): ");
        scanf("%d", &t);
        r[i].tipo = t;

        if (t == INTEIRO) scanf("%d", &r[i].val.i);
        else if (t == REAL) scanf("%f", &r[i].val.f);
        else scanf(" %c", &r[i].val.c);
    }

    for (int i = 0; i < 3; i++) {
        if (r[i].tipo == INTEIRO) printf("%d\n", r[i].val.i);
        else if (r[i].tipo == REAL) printf("%.2f\n", r[i].val.f);
        else printf("%c\n", r[i].val.c);
    }

    printf("Tamanho de Valor: %zu bytes\n", sizeof(Valor));
    /* Em uma union, todos os membros compartilham o mesmo espaco de memoria,
       portanto seu tamanho corresponde ao tamanho do seu maior membro (int/float = 4 bytes). */
    return 0;
}