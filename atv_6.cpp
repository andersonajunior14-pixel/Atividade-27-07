#include <stdio.h>
#include <stdlib.h>

int main (){

float notas, soma = 0, media, maior_nota = 0, menor_nota;
int i;
	
	maior_nota = 0.00;
	menor_nota = 10.00;
	
	for (i = 1; i <= 10; i++){
		
		printf("Digite a nota:\n");
		scanf ("%f",&notas);
		
		soma = soma + notas;
		
	if (notas > maior_nota){
		maior_nota = notas;
	}
	
	if (notas < menor_nota){
		menor_nota = notas;
	}
	
	}
	
	media = soma / 10;
	
	printf("A soma é %f\n", soma);
	printf("A media é %f\n", media);
	
	printf("A maior nota é %f\n", maior_nota);
	printf("A menor nota é %f\n", menor_nota);
	
	return 0;
}