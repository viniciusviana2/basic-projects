#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-36 - ... Contagem regressiva de 10 até 1    ...                                                     * ");
	printf("\n******************************************************************************************************************** ");
	
	int i = 10;
    do {
        printf("\n%d\n", i);
        i--;
    } while (i >= 1);
    return 0;
}

	
