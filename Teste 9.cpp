#include <stdio.h>
#include <stdlib.h>
int main() {
    int gols[5];
    int total_gols = 0;
    int partidas_2_ou_mais = 0;

    for (int i = 0; i < 5; i++) {
        printf("Jogo %d - digite a quantidade de gols: ", i + 1);
        scanf("%d", &gols[i]);
        total_gols += gols[i];

        if (gols[i] >= 2) {
            partidas_2_ou_mais++;
        }
    }

    int mais_gols = gols[0];
    int partida_com_mais_gols = 1;

    for (int i = 1; i < 5; i++) {
        if (gols[i] > mais_gols) {
            mais_gols = gols[i];
            partida_com_mais_gols = i + 1;
        }
    }

    float media = (float)total_gols / 5;

    printf("Total de gols: %d\n", total_gols);
    printf("Média de gols: %.2f\n", media);
    printf("Partida com mais gols: Jogo %d (%d gols)\n", partida_com_mais_gols, mais_gols);
    printf("Partidas com 2 ou mais gols: %d\n", partidas_2_ou_mais);

}