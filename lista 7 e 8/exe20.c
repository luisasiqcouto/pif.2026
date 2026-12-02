#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float n1, n2;
} Aluno;

int main() {
    Aluno a;
    float media;

    printf("Nome: ");
    scanf("%s", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Notas 1 e 2: ");
    scanf("%f %f", &a.n1, &a.n2);

    media = (a.n1 + a.n2) / 2.0;

    if (media >= 7.0) printf("Aprovado\n");
    else if (media >= 4.0) printf("Final\n");
    else printf("Reprovado\n");

    return 0;
}