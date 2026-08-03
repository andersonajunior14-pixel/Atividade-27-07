#include <stdio.h>
#include <stdlib.h>
int main() {
    int numeros[4];
    int pares = 0;

    for (int i = 0; i < 4; i++) {
        printf("Digite o %d número: ", i + 1);
        scanf("%d", &numeros[i]);
        
        if (numeros[i] % 2 == 0) {
            pares++;
        }
    }

    printf("\nQuantidade de números pares: %d\n", pares);

}