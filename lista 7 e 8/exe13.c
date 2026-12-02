#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    for (int i = 0; i < strlen(frase); i++) {
        char c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
                vogais++;
            else
                consoantes++;
        }
    }

    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", vogais, consoantes, espacos);
    return 0;
}