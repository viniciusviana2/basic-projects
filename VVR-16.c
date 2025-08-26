#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-16 - ...   Contagem regressiva   ...                                                                * ");
	printf("\n******************************************************************************************************************** ");
	
	int i;
	printf("\nContagem regressiva de 1 a 10:");
	for (i=10;i>=1;i--){
		printf("\n%d",i);
	}
	return 0;
}
