#include <stdio.h>
#include <stdlib.h>

int main (){

int i, num = 5, resultado;
	
	for (i = 1; i <= 10; i++){
		
		resultado = num * i;
		
		printf("|%d x 5 = %d\n", i, resultado); 	
	}
	return 0;
}