#include <stdio.h>
#include <stdlib.h>
int main() {
    int numeros[5];
    int soma = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o %d número: ", i + 1);
        scanf("%d", &numeros[i]);
        soma += numeros[i];
    }

    printf("\nA soma de todos os elementos é: %d\n", soma);

    return 0;
}