#include <stdio.h>

int main() {
    float temp[7];
    float soma = 0.0;
    int acima_de_30 = 0;

    for (int i = 0; i < 7; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (temp[i] > 30.0) {
            acima_de_30++;
        }
    }

    float maior = temp[0];
    float menor = temp[0];

    for (int i = 1; i < 7; i++) {
        if (temp[i] > maior) maior = temp[i];
        if (temp[i] < menor) menor = temp[i];
    }

    float media = soma / 7.0;

    printf("\nSAÍDA ESPERADA:\n");
    printf("Temperaturas:\n");
    for (int i = 0; i < 7; i++) {
        printf("%.1f\n", temp[i]);
    }

    printf("\nMédia: %.1f °C\n", media);
    printf("Maior: %.1f °C\n", maior);
    printf("Menor: %.1f °C\n", menor);
    printf("Dias acima de 30°C: %d\n", acima_de_30);

}