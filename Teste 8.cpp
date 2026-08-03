#include <stdio.h>
#include <stdlib.h>
int main() {
    int pontuacoes[5];
    int soma = 0;
    int acima_de_70 = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite a pontuação do jogador %d (0 a 100): ", i + 1);
        scanf("%d", &pontuacoes[i]);
        soma += pontuacoes[i];

        if (pontuacoes[i] > 70) {
            acima_de_70++;
        }
    }

    int maior = pontuacoes[0];
    int menor = pontuacoes[0];

    for (int i = 1; i < 5; i++) {
        if (pontuacoes[i] > maior) maior = pontuacoes[i];
        if (pontuacoes[i] < menor) menor = pontuacoes[i];
    }

    float media = (float)soma / 5;

    printf("\n--- RESULTADOS DO RANKING ---\n");
    printf("Maior pontuação: %d\n", maior);
    printf("Menor pontuação: %d\n", menor);
    printf("Média das pontuações: %.2f\n", media);
    printf("Jogadores com mais de 70 pontos: %d\n", acima_de_70);

}