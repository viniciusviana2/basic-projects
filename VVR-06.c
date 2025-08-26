#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-06 - ... Múltiplo de 3 e/ou 5   ...                                                                 * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero;
	printf("\nDigite um número: ");
	scanf("%d",&numero);
	
	if (numero %3 == 0 && numero %5==0){
		printf("Múltiplo de 3 e 5!");
	}else if(numero %3== 0 || numero %5==0){
		if (numero %3==0){
			printf("Múltiplo de 3!");
		}

		if (numero %5==0){
			printf("Múltiplo de 5!");
		}
	}
	else {
		printf("Não é múltiplo de 3 nem de 5!");
	}
	return 0;
}
