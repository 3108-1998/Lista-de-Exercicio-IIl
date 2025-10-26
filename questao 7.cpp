#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int vetor[50];
    int unicos[50];
    int i, j, tamanhoUnicos = 0;
    int repetido;

    srand(time(NULL));

    for (i = 0; i < 50; i++) {
        vetor[i] = rand() % 21; 
    }

    printf("Vetor original:\n[");
    for (i = 0; i < 50; i++) {
        printf("%d", vetor[i]);
        if (i < 49) printf(", ");
    }
    printf("]\n");

    for (i = 0; i < 50; i++) {
        repetido = 0;
        
        for (j = 0; j < tamanhoUnicos; j++) {
            if (vetor[i] == unicos[j]) {
                repetido = 1;
                break;
            }
        }

        if (!repetido) {
            unicos[tamanhoUnicos] = vetor[i];
            tamanhoUnicos++;
        }
    }

    printf("\nVetor sem repeticoes:\n[");
    for (i = 0; i < tamanhoUnicos; i++) {
        printf("%d", unicos[i]);
        if (i < tamanhoUnicos - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}

