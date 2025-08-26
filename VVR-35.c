#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-35 - ...  Número positivo obrigatório   ...                                                         * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero;
    do {
        printf("\nDigite um número positivo: ");
        scanf("%d", &numero);
    } while (numero <= 0);
    printf("Numero aceito: %d\n", numero);
    return 0;
}
