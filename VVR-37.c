#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-37 - ... Soma até o número ser múltiplo de 10    ...                                                * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero, soma = 0;
    do {
        printf("\nDigite um número: ");
        scanf("%d", &numero);
        soma += numero;
    } while (numero % 10 != 0);
    printf("Soma total: %d\n", soma);
    return 0;
}

