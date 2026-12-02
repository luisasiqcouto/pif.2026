#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[50];
    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra)) printf("E palindromo.\n");
    else printf("Nao e palindromo.\n");
    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}