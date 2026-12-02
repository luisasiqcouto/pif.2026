#include <stdio.h>
#include <string.h>

int main() {
    char senha[30];
    int tentativas = 0, acesso = 0;

    while (tentativas < 3) {
        printf("Senha: ");
        scanf("%s", senha);

        if (strlen(senha) < 6) {
            printf("Senha muito curta! Minimo 6 caracteres.\n");
            continue;
        }

        if (strcmp(senha, "c@esar2026") == 0) {
            acesso = 1;
            break;
        } else {
            printf("Senha incorreta.\n");
            tentativas++;
        }
    }

    if (acesso) printf("Acesso liberado\n");
    else printf("Acesso bloqueado\n");
    return 0;
}