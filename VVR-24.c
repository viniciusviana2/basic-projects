#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-24 - ... Verificar se um número é positivo ...                                                      * ");
	printf("\n******************************************************************************************************************** ");
	
	int n1;
    do {
        printf("\nDigite um número positivo: ");
        scanf("%d", &n1);
    } while (n1 <= 0);

    printf("Número positivo digitado: %d\n", n1);
    return 0;
}
	
