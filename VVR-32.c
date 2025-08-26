#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-32 - ...  Tabuada de um número   ...                                                                * ");
	printf("\n******************************************************************************************************************** ");
	
	 int numero, i = 1;
    printf("\nDigite um número: ");
    scanf("%d", &numero);
    do {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    } while (i <= 10);
    return 0;
}
	
