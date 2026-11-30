#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int n;

    printf("Nome do usuario: ");
    scanf("%s", u.nome);
    printf("Nivel (1-Visitante, 2-Usuario, 3-Admin): ");
    scanf("%d", &n);
    u.nivel = n;

    switch (u.nivel) {
        case VISITANTE:
            printf("Permissao: apenas leitura\n");
            break;
        case USUARIO:
            printf("Permissao: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Permissao: leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido\n");
    }

    return 0;
}