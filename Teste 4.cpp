#include <stdio.h>
#include <stdlib.h>
int main() {
    int numeros[4];

    for (int i = 0; i < 4; i++) {
        printf("Digite o %d número: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    int maior = numeros[0];
    for (int i = 1; i < 4; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
    }

    printf("\nO maior valor digitado foi: %d\n", maior);

}