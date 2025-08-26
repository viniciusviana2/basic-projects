#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-28 - ...Soma dos pares entre 1 e 100 ...                                                            * ");
	printf("\n******************************************************************************************************************** ");
	
	int i = 1, soma = 0;

    while (i <= 100) {
        if (i % 2 == 0) {
            soma += i;
        }
        i++;
    }

    printf("\nSoma dos pares de 1 a 100: %d\n", soma);
    return 0;
}
	
