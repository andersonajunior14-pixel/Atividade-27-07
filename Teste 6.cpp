#include <stdio.h>

int main() {
    int numeros[6];

    for (int i = 0; i < 6; i++) {
        printf("Digite o número para a posição %d: ", i);
        scanf("%d", &numeros[i]);
    }

    int soma = numeros[1] + numeros[3] + numeros[5];

    printf("\nA soma dos elementos nas posições 1, 3 e 5 é: %d\n", soma);

}