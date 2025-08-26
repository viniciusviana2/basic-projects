#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-05 - ... Notas e aprovação  ...                                                                     * ");
	printf("\n******************************************************************************************************************** ");
	
	int nota;
	printf("\nDigite a sua nota: ");
	scanf("%d",&nota);
	
	if(nota > 6){
	
		printf("Você foi aprovado!");
	
	}else{
		printf("Você foi reprovado!");
		
	}
	return 0;
}
