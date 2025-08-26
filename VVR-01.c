#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-01 - ...Número positivo ou negativo...                                                              * ");
	printf("\n******************************************************************************************************************** ");
	
	
	
float numero;

printf("\nDigite um número: ");
scanf("%f",&numero);

if(numero >0) {
	printf("Número Positivo!\n");
}else if(numero<0){
	printf("Número Negativo!\n");
}else {
	printf("O número é zero\n");
}
return 0;
}
