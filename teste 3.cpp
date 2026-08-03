#include <stdio.h>
#include <stdlib.h>
int main(){

	int num[5] = {5,4,5,6,2},i,soma = 0;
	
	for (i = 0 ; i < 5 ; i++){
		soma = soma + num [i]; 
	}
	printf("Resultado da soma dos elementos: %d",soma);
}