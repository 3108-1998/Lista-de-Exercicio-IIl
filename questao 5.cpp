#include <stdio.h>

int main() {
    int numero, invertido = 0, resto;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    int original = numero; 

    int negativo = 0;
    if (numero < 0) {
        negativo = 1;
        numero = -numero; 
    }

    while (numero != 0) {
        resto = numero % 10;            
        invertido = invertido * 10 + resto; 
        numero = numero / 10;              
    }

    if (negativo)
        invertido = -invertido; 

    printf("O numero invertido de %d e %d\n", original, invertido);

    return 0;
}

