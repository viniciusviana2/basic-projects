#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-27 - ... Quantidade de números ímpares digitados ...                                            * ");
	printf("\n******************************************************************************************************************** ");
	
	int numero, i = 0, impares = 0;

    while (i < 10) {
        printf("\nDigite um número: ");
        scanf("%d", &numero);
        if (numero % 2 != 0) {
            impares++;
        }
        i++;
    }

    printf("Você digitou %d números ímpares.\n", impares);
    return 0;
}
