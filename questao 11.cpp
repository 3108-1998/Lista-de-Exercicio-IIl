#include <stdio.h>

int main() {
    int numeros[10];
    int i, j;
    int contador;
    int jaContado;

    printf("Digite 10 numeros inteiros (por exemplo, entre 0 e 10):\n");
    for (i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nQuantidade de vezes que cada numero apareceu:\n");

    for (i = 0; i < 10; i++) {
        jaContado = 0;

        for (j = 0; j < i; j++) {
            if (numeros[i] == numeros[j]) {
                jaContado = 1;
                break;
            }
        }

        if (!jaContado) {
            contador = 1;
            for (j = i + 1; j < 10; j++) {
                if (numeros[i] == numeros[j]) {
                    contador++;
                }
            }
            printf("Numero %d apareceu %d vez(es).\n", numeros[i], contador);
        }
    }

    return 0;
}

