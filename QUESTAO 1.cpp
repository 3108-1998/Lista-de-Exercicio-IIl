#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palavra[100];
    int i, vogais = 0, consoantes = 0;
    int tamanho;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);  

    tamanho = strlen(palavra);

    for (i = 0; i < tamanho; i++) {
        char c = tolower(palavra[i]); 

        if (isalpha(c)) { // verifica se é letra
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vogais++;
            else
                consoantes++;
        }
    }
    return 0;
    }

