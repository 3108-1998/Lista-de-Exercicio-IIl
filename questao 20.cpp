#include <stdio.h>
#include <string.h>

int main() {
    char palavra[100];
    int i, tamanho;
    int ehPalindromo = 1; 
    
    printf("Digite uma palavra: ");
    scanf("%s", palavra);


    tamanho = strlen(palavra);

    for (i = 0; i < tamanho / 2; i++) {
        if (palavra[i] != palavra[tamanho - i - 1]) {
            ehPalindromo = 0;
            break;
        }
    }

    if (ehPalindromo) {
        printf("A palavra '%s' eh um palindromo.\n", palavra);
    } else {
        printf("A palavra '%s' NAO eh um palindromo.\n", palavra);
    }

    return 0;
}

