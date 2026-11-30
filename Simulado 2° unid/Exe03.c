#include <stdio.h>
#include <stdlib.h>

int main() {

    system("cls");

    int idade, dia, ingresso = 40;

    printf("Crianças menores de 12 anos e adultos acima de 60 anos pagam metade do ingresso.\nDias de quarta-feira TODOS pagam metade do ingresso\n");

    printf("Para saber o valor do seu ingresso...\n");
    printf("\nEscreva qual a sua idade:\n");
    scanf("%d", &idade);

    printf("Escreva qual o dia da semana você irá ao cinema:\n1° - Domingo\n2° - Segunda\n3° - Terça\n4° - Quarta\n5° - Quinta\n6° - Sexta\n7° - Sábado\n");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        ingresso = 20;
    }

    printf("O valor do seu ingresso é R$%d,00 ", ingresso);

    return 0;

}