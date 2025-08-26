#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-04 - ... Pode votar? ...                                                                            * ");
	printf("\n******************************************************************************************************************** ");
	
	int idade;
	printf("\nDigite sua idade: ");
	scanf("%d",&idade);
	
	if(idade > 17){
		printf("Pode votar");
	
	}else{
		printf("Não pode votar");
		
	}
	return 0;
}
