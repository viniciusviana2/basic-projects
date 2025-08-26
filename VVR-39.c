#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-39 - ... Validar número entre 1 e 5    ...                                                          * ");
	printf("\n******************************************************************************************************************** ");
	
	 int numero;
    do {
        printf("\nDigite um número entre 1 e 5: ");
        scanf("%d", &numero);
    } while (numero < 1 || numero > 5);
    printf("Numero aceito: %d\n", numero);
    return 0;
}
	
