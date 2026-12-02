#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    int codBusca, novoStatus;
    int qtd[3] = {0};
    float tot[3] = {0};

    for (int i = 0; i < 6; i++) {
        int st;
        printf("Codigo, valor e status (0-Pend, 1-Pago, 2-Entr): ");
        scanf("%d %f %d", &p[i].codigo, &p[i].valor, &st);
        p[i].status = st;
    }

    printf("Codigo do pedido para alterar e novo status: ");
    scanf("%d %d", &codBusca, &novoStatus);

    for (int i = 0; i < 6; i++) {
        if (p[i].codigo == codBusca) p[i].status = novoStatus;
        qtd[p[i].status]++;
        tot[p[i].status] += p[i].valor;
    }

    printf("Pendentes: %d (R$ %.2f)\n", qtd[0], tot[0]);
    printf("Pagos: %d (R$ %.2f)\n", qtd[1], tot[1]);
    printf("Entregues: %d (R$ %.2f)\n", qtd[2], tot[2]);
    return 0;
}