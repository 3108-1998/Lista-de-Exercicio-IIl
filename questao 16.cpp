#include <stdio.h>

int main() {
    int matriz[3][3];
    int i, j;
    int somaLinha, somaColuna;
    int somaDiagonalPrincipal = 0, somaDiagonalSecundaria = 0;
    int ehQuadradoMagico = 1; 

    printf("Digite os elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    int somaReferencia = 0;
    for (j = 0; j < 3; j++) {
        somaReferencia += matriz[0][j];
    }

    for (i = 0; i < 3; i++) {
        somaLinha = 0;
        for (j = 0; j < 3; j++) {
            somaLinha += matriz[i][j];
        }
        if (somaLinha != somaReferencia) {
            ehQuadradoMagico = 0;
            break;
        }
    }

    if (ehQuadradoMagico) {
        for (j = 0; j < 3; j++) {
            somaColuna = 0;
            for (i = 0; i < 3; i++) {
                somaColuna += matriz[i][j];
            }
            if (somaColuna != somaReferencia) {
                ehQuadradoMagico = 0;
                break;
            }
        }
    }

    if (ehQuadradoMagico) {
        somaDiagonalPrincipal = matriz[0][0] + matriz[1][1] + matriz[2][2];
        somaDiagonalSecundaria = matriz[0][2] + matriz[1][1] + matriz[2][0];
        if (somaDiagonalPrincipal != somaReferencia || somaDiagonalSecundaria != somaReferencia) {
            ehQuadradoMagico = 0;
        }
    }

    if (ehQuadradoMagico) {
        printf("\nA matriz eh um quadrado magico!\n");
    } else {
        printf("\nA matriz NAO eh um quadrado magico.\n");
    }

    return 0;
}

