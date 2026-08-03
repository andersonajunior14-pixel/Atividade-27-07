#include <stdio.h>
#include <stdlib.h>
int main() {
    int numeros[4];
    int busca, encontrado = 0;

    for (int i = 0; i < 4; i++) {
        printf("Digite o %d número: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nDigite um número para buscar no vetor: ");
    scanf("%d", &busca);

    for (int i = 0; i < 4; i++) {
        if (numeros[i] == busca) {
            encontrado = 1;
            break;
        }
    }

    if (encontrado) {
        printf("O número %d EXISTE no vetor!\n", busca);
    } else {
        printf("O número %d NÃO EXISTE no vetor!\n", busca);
    }

}