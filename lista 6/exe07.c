#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4], diagP = 0, diagS = 0, acimaP = 0;
    srand(time(NULL));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);
            if (i == j) diagP += m[i][j];
            if (i + j == 3) diagS += m[i][j];
            if (j > i) acimaP += m[i][j];
        }
        printf("\n");
    }

    printf("Diagonal Principal: %d\n", diagP);
    printf("Diagonal Secundaria: %d\n", diagS);
    printf("Acima da Principal: %d\n", acimaP);
    return 0;
}