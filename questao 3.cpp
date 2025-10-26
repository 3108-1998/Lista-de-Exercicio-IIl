#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, i;
    int somaPares = 0, somaImpares = 0;

    printf("Digite a quantidade de números que deseja informar: ");
    scanf("%d", &n);

    int numeros[n];

    printf("\nDeseja digitar os números (1) ou gerar aleatoriamente (2)? ");
    int opcao;
    scanf("%d", &opcao);

    if (opcao == 1) {
        for (i = 0; i < n; i++) {
            printf("Digite o %dº número: ", i + 1);
            scanf("%d", &numeros[i]);
        }
    } else if (opcao == 2) {
        srand(time(NULL)); 
        for (i = 0; i < n; i++) {
            numeros[i] = rand() % 100;
        }
        printf("\nNúmeros gerados aleatoriamente:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", numeros[i]);
        }
        printf("\n");
    } else {
        printf("Opção inválida!\n");
    }
        return 0;
    }


