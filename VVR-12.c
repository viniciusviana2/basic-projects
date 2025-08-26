#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-12 - ...  Tabuada de um número   ...                                                                * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero;
	printf("\nDigite um número para ver a tabuada: ");
	scanf("%d",&numero);
	
	printf("\nTabuda do %d:\n",numero);
	
	
	int i;
	for(i=1; i <=10; i++){
      printf("\n%d x %d = %d\n",numero,i,numero*i);
	}

	
	return 0;
}
	
