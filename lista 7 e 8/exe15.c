#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char texto[50];
    int pos;

    printf("Digite uma string: ");
    scanf("%s", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));
    inverte(texto);
    printf("Invertida: %s\n", texto);

    printf("Posicao para remover: ");
    scanf("%d", &pos);
    removeChar(texto, pos);
    printf("Apos remocao: %s\n", texto);
    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    while (i < j) {
        char aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) return;
    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}