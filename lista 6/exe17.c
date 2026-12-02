#include <stdio.h>
#include <string.h>

int main() {
    char nome[30], sobrenome[30], completo[65];

    printf("Nome: ");
    scanf("%s", nome);
    printf("Sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Caracteres: %d\n", (int)strlen(completo));
    return 0;
}