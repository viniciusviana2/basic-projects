#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-02 - ...Par ou ímpar ...                                                                            * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero;
	printf("\nDigite um número: ");
	scanf("%d",&numero);
	
	if(numero %2 == 0) {
	printf("O número é PAR\n");
    } else {
	printf("O número é ÍMPAR\n");
}
return 0;
}
