#include <stdio.h>

int main() {

    int field[10][10];  // matriz 10x10

    // inicializa posições
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            field[i][j] = 0;
        }
    }

    int tamanhoNavio = 3;

    // navio horizontal
    int linhaH = 2, colunaH = 2;
    for (int k = 0; k < tamanhoNavio; k++) {
        field[linhaH][colunaH + k] = 3;
    }

    // navio vertical
    int linhaV = 5, colunaV = 5;
    for (int k = 0; k < tamanhoNavio; k++) {
        field[linhaV + k][colunaV] = 3;
    }

    printf("Tabuleiro:\n");

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%d ", field[i][j]);
        }
        printf("\n");
    }

    return 0;
}