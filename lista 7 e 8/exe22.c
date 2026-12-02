#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Inf esq (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Sup dir (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    r2 = r1;

    printf("Area: %.2f\n", area(r2));
    printf("Perimetro: %.2f\n", perimetro(r2));
    if (contemPonto(r2, p)) printf("Ponto dentro.\n");
    else printf("Ponto fora.\n");

    return 0;
}

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    return 2 * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x && p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}