#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-14 - ...  Números pares de 0 a 50   ...                                                             * ");
	printf("\n******************************************************************************************************************** ");
	
	int i;
	for(i=1; i<=50; i++){
		if (i%2==0){
			printf("\n%d", i);
		}
	}
	return 0;
}
