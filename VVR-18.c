#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-18 - ...   Múltiplos de 3 entre 1 e 30   ...                                                        * ");
	printf("\n******************************************************************************************************************** ");
	
	int i;
	printf("\nMúltiplos de 1 a 30:");
	
	for(i=1;i<=30;i++){
		if (i %3==0){
			printf("%d\n",i);
		}
	}
	return 0;
}
