	#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-29 - ...Contar dígitos de um número...                                                              * ");
	printf("\n******************************************************************************************************************** ");
	
	 int numero, contador = 0;

    printf("\nDigite um número: ");
    scanf("%d", &numero);

    if (numero == 0) contador = 1;

    while (numero > 0) {
        numero /= 10;
        contador++;
    }

    printf("O número tem %d dígito(s).\n", contador);
    return 0;
}
	
