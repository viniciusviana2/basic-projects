#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-13 - ...  Soma dos 100 primeiros números naturais   ...                                             * ");
	printf("\n******************************************************************************************************************** ");
	
	int i, soma = 0;

    for (i = 1; i <= 100; i++) {
        soma += i; 
    }

    printf("\nA soma dos 100 primeiros números naturais é: %d\n", soma);

    return 0;
}
